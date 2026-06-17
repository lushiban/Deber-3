#include <iostream>

int main(){
	int x{10};
	int* punt{&x};
	std::cout<<"x antes: "<<x;
	*punt = 50;
	std::cout<<"\nx despues: "<<x;
	*punt = 200;
	std::cout<<"\nx final: "<<x;
	
}