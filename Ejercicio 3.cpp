    int a = 1;
  int b = 2;
  int* p = &a;

  cout << *p << endl;    // línea 1
  *p = 10;
  cout << a  << endl;    // línea 2
  p = &b;
  cout << *p << endl;    // línea 3
  *p = *p + 5;
  cout << b  << endl;    // línea 4
  cout << a  << endl;    // línea 5


Linea 1: 1
Linea 2:10
Linea 3:2
Linea 4:7
Linea 5:10
	
	