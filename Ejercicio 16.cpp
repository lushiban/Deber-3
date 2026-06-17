
Linea 1: 3
Linea 2: 3
Linea 3: 3
Linea 4: 3
Linea 5: 4
Linea 6: 99

¿Por que la linea 6 imprime 99 si solo modificaste *p?
Porque despues de p += 2, p apunta a arr[2], entonces *p es  arr[2], y cuando haces *p = 99, estas cambiando arr[2].

