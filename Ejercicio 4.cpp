#include <iostream>

int main(){
	int a{0};
	double b{0};
	bool c{true};
	char d{'a'};
	
	int* a_ptr{&a};
	double* b_ptr{&b};
	bool* c_ptr{&c};
	char* d_ptr{&d};
	
	std::cout<<a<<" =? "<<*a_ptr<<" direccion= "<<a_ptr<<'\n';
	std::cout<<b<<" =? "<<*b_ptr<<" direccion= "<<b_ptr<<'\n';
	std::cout<<c<<" =? "<<*c_ptr<<" direccion= "<<c_ptr<<'\n';
	std::cout<<d<<" =? "<<*d_ptr<<" direccion= "<<static_cast<void*>(d_ptr) <<'\n';
}