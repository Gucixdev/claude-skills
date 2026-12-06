#!/bin/sh
set -u
name=${1:-world}
printf "hello %s\n" "$name"
