#include <iostream>

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int* p = arr;

    std::cout << "Acceso con *(p+i):\n";

    for (int i{0}; i < 5; i++) {
        std::cout << *(p + i) << " ";
    }

    std::cout << "\nAcceso con p++:\n";

    p = arr; 

    for (int i{0}; i < 5; i++) {
        std::cout << *p << " ";
        p++;
    }

    return 0;
}