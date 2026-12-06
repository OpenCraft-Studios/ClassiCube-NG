#!/bin/sh
# Simple script to parse USE flags

r=

for x in $@; do
	case "$x" in
		'-*') r= ;;
		-*)   r=$(echo "$r" | sed "s/\b${x#-}\b//g") ;;
		*)    r=$(echo "$r" | sed "s/\b$x\b//g")" $x" ;;
	esac
done

echo "$r" | sed 's/^ *//'
