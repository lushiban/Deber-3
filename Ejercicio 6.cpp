Lee el siguiente código. Para cada fragmento indica si
compila, si ejecuta correctamente, o si tiene comportamiento
indefinido. Explica por qué en cada caso.

  // Fragmento A:
  int* p;
  cout << *p;

  // Fragmento B:
  int x = 5;
  int* p = &x;
  cout << *p;

  // Fragmento C:
  int x = 5;
  int* p = &x;
  p = 100;
  // Compila con WARNING (conversión implícita de int a puntero)
  // pero NO es error de compilación en todos los compiladores.
  // Si luego desreferencias p con *p, falla en EJECUCIÓN.

  // Fragmento D:
  int x = 5;
  int* p = &x;
  *p = 100;
  cout << x;

  Fragmento A: Es un puntero sin direccion, esta apuntando a una direccion basura mas bien
  Fragmento B: el puntero imprimiria el valor de la direccion que esta apuntando, en este caso, 5
  Fragmento C: fallaria o daria una advertencia al momento de compilar porque esta tratando de asignar un valor int a una variable tipo puntero, y eso normalmente no se puede en c++
  Fragmento D: se crea la variable, se esta poniendo la direccion en el puntero, luego se asigna 100 al valor guardado en la direccion, y al final imprime la variable
