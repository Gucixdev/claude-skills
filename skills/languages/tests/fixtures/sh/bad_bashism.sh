#!/bin/sh
a=(1 2)
[[ -n $a ]] && echo "${a[0]}"
