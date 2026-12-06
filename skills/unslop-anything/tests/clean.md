# Disk planner

Reads `df` and prints which directories to move first. It needs bash 4 and nothing else.
Run `plan /data` to see the 10 largest; the output is one path and one size per line.
The planner does not delete anything: a move is a `mv` you run yourself.

Znalezione 3 pliki powyzej 1 GB. Przenies je na /data, bo /tmp jest w RAM.
