#include <iostream>

int main() {
    int x = 42;
    int* p = &x;
    int** pp = &p;

    std::cout << "x    = " << x << '\n';
    std::cout << "*p   = " << *p << '\n';
    std::cout << "**pp = " << **pp << '\n';

    std::cout << "direccion x via &x : " << &x << '\n';
    std::cout << "direccion x via p  : " << p << '\n';
    std::cout << "direccion x via *pp: " << *pp << '\n';

    std::cout << "direccion p via &p : " << &p << '\n';
    std::cout << "direccion p via pp : " << pp << '\n';

    **pp = 99;

    std::cout << "x despues de **pp=99: " << x << '\n';

    return 0;
}