#!/usr/bin/env bash

set -euo pipefail

LOG_FILE="${1:-build.log}"
OUTPUT_FILE="${2:-diagnostics.tsv}"

awk '
{
    while (match($0, /\[-W[^]]+\]/)) {
        w = substr($0, RSTART + 1, RLENGTH - 2)
        count[w]++
        total++
        $0 = substr($0, RSTART + RLENGTH)
    }
}
END {
    for (w in count)
        order[++n] = w

    for (i = 1; i <= n; i++)
        for (j = i + 1; j <= n; j++)
            if (count[order[j]] > count[order[i]]) {
                tmp = order[i]
                order[i] = order[j]
                order[j] = tmp
            }

    for (i = 1; i <= n; i++) {
        w = order[i]
        printf "%d\t%.2f\t%s\n",
            count[w], count[w] * 100 / total, w
    }
}' "$LOG_FILE" > "$OUTPUT_FILE"
