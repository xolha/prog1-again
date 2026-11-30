#!/bin/bash
# testa_casos.sh - Simula localmente o script do BOCA para todos os casos
#
# Uso (a partir da raiz da questao): testa_casos.sh <executavel> [dump]
#
# Roda o executavel em cada caso de ./casos (listado com ls) e compara a
# saida com ./output/<caso> usando diff (como o BOCA).
# Cada caso e uma pasta com:
#   turma.txt    -> arquivo de dados no diretorio do programa
#   comandos.txt -> entrada padrao
# Se dump=1, imprime tambem o turma.txt final dos casos que falharem.
# Codigo de saida: 0 se todos passarem, 1 caso contrario.


set -u
if [ $# -lt 1 ]; then
  echo "Uso: $0 <executavel> [dump]" >&2
  exit 2
fi
exe="$(realpath "$1")"
dump="${2:-0}"
dir_casos="$(realpath casos)" || { echo "Pasta 'casos' nao encontrada em $(pwd)" >&2; exit 2; }
dir_output="$(realpath output)" || { echo "Pasta 'output' nao encontrada em $(pwd)" >&2; exit 2; }

tmp="$(mktemp -d)"
trap 'rm -rf "$tmp"' EXIT

total=0
ok=0
falhas=()

for nome in $(ls -v "$dir_casos"); do
  caso="$dir_casos/$nome"
  [ -d "$caso" ] || continue
  total=$((total + 1))
  esperado="$dir_output/$nome"

  rm -rf "$tmp"/*
  cp "$exe" "$tmp/run.exe"
  cp "$caso/turma.txt" "$tmp/turma.txt"
  chmod 666 "$tmp/turma.txt"

  (cd "$tmp" && timeout 2 ./run.exe < "$caso/comandos.txt" > stdout0 2> stderr0)
  ret=$?

  # Q2..Q4: o run/c do BOCA acrescenta "--- turma.txt ---" + arquivo final
  # a saida. Simula isso quando a saida esperada contem esse marcador.
  if [ -f "$esperado" ] && grep -qx -- "--- turma.txt ---" "$esperado"; then
    { echo "--- turma.txt ---"; cat "$tmp/turma.txt" 2>/dev/null; } >> "$tmp/stdout0"
  fi

  if [ ! -f "$esperado" ]; then
    echo "[ERRO]   $nome: saida esperada output/$nome nao existe"
    falhas+=("$nome")
    continue
  fi

  if [ $ret -eq 124 ]; then
    echo "[FALHOU] $nome: tempo limite (2 s) excedido"
  elif [ $ret -ne 0 ]; then
    echo "[FALHOU] $nome: programa terminou com codigo $ret"
  elif diff -q "$esperado" "$tmp/stdout0" > /dev/null; then
    echo "[OK]     $nome"
    ok=$((ok + 1))
    continue
  else
    echo "[FALHOU] $nome: saida diferente"
  fi

  falhas+=("$nome")
  echo "  --- diff (< esperado | > obtido) ---"
  diff "$esperado" "$tmp/stdout0" | sed 's/^/  /'
  if [ -s "$tmp/stderr0" ]; then
    echo "  --- stderr ---"
    sed 's/^/  /' "$tmp/stderr0"
  fi
  if [ "$dump" = "1" ]; then
    echo "  --- turma.txt ---"
    sed 's/^/  /' "$tmp/turma.txt" 2>/dev/null
  fi
  echo
done

echo
echo "Resultado: $ok/$total casos corretos"
if [ ${#falhas[@]} -gt 0 ]; then
  echo "Falharam: ${falhas[*]}"
  exit 1
fi
exit 0
