Fragmento A
Tipo: puntero salvaje
Por que: p no tiene una direccion valida, ahi quedo con basura y se intenta escribir con *p.
Correccion A:
int x = 0;
int* p = &x;
*p = 42;

--------------------------------------------------

Fragmento B:
int* p = new int(10);
p = new int(20);

Tipo: memory leak
Por que: se elimina la direccion del primer new int(10) y ya no se puede liberar esa memoria.
Correccion B:
int* p = new int(10);
delete p;
p = new int(20);
delete p;
p = nullptr;


--------------------------------------------------

Fragmento C:
int* p = new int(5);
delete p;
cout << *p;

Tipo: puntero colgante
Por que: p apuntaba a memoria del heap, pero esa memoria ya fue liberada y luego se intenta leer *p.
Correccion C:
int* p = new int(5);
cout << *p;
delete p;
p = nullptr;

--------------------------------------------------

Fragmento D:
int* arr = new int[10];
delete arr;

Tipo: liberacion incorrecta de arreglo dinamico
Por que: se reservo con new[], entonces se debe liberar con delete[]
Correccion D:
int* arr = new int[10];
delete[] arr;
arr = nullptr;

--------------------------------------------------

Fragmento E:
int* p1 = new int(5);
int* p2 = p1;
delete p1;
p1 = nullptr;
delete p2;

Tipo: doble liberacion / puntero colgante
Por que: p2 apunta a la misma memoria que p1. Por lo que cuando delete p1 libera la memoria, p2 queda colgante. Luego delete p2 intenta liberar otra vez la misma memoria.
Correccion E:
int* p1 = new int(5);
int* p2 = p1;
delete p1;
p1 = nullptr;
p2 = nullptr;

--------------------------------------------------

Fragmento F:
int* obtener() {
    int x = 99;
    return &x;
}
int* p = obtener();
cout << *p;

Tipo: puntero colgante
Por que: x es una variable local. Cuando este termina obtener(), x deja de existir; entonces se retorna una direccion que ya no es valida.
Correccion F:
int* obtener() {
    int* x = new int(99);
    return x;
}

int* p = obtener();
cout << *p;
delete p;
p = nullptr;

Otra correccion mas simple seria retornar int en vez de int*.

*/
