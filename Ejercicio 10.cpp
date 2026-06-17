#include <iostream>

void triplicar(int* n){
	*n = *n * 3;
}

void elevarAlCuadrado(int* n){
	*n = (*n) * (*n);
}

void resetear(int* n){
	*n = 0;
}

int main(){
	int x{4};
	
	std::cout<<"x inicial      : "<<x<<'\n';
	triplicar(&x);
	std::cout<<"tras triplicar : "<<x<<'\n';
	elevarAlCuadrado(&x);
	std::cout<<"tras cuadrado  : "<<x<<'\n';
	resetear(&x);
	std::cout<<"tras resetear  : "<<x<<'\n';
	
}
