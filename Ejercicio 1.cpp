#include <iostream>

int main(){
	int i{25};
	int* puntero_i = &i;
	
	std::cout<<i<<'\n';
	std::cout<<&i<<'\n';
	std::cout<<puntero_i<<'\n';
	std::cout<<*puntero_i<<'\n';
}