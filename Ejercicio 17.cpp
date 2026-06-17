#include <iostream>

int main(){
	int* p{new int};
	*p = 73;
	
	std::cout<<"Valor en heap: "<<*p<<'\n';
	
	delete p;
	p = nullptr;
	
	std::cout<<"Memoria liberada.\n";
	
	if(p == nullptr){
		std::cout<<"Puntero es null: SI\n";
	}else{
		std::cout<<"Puntero es null: NO\n";
	}
	
}
