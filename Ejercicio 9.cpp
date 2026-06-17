#include <iostream>

void imprimirValor(int* p){
	if(p == nullptr){
		std::cout<<"Puntero nulo sin valor\n";
	}else{
		std::cout<<"Valor: "<<*p<<'\n';
	}
}

int main(){
	int x{55};
	int* p{&x};
	int* nulo{nullptr};
	
	imprimirValor(p);
	imprimirValor(nulo);
	
}
