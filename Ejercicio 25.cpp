#include <iostream>

int* crearArreglo(int n){
	int* arr{new int[n]};
	
	for(int i{0}; i < n; i++){
		arr[i] = i + 1;
	}
	
	return arr;
}

void aplicar(int* arr, int n, int (*f)(int)){
	for(int i{0}; i < n; i++){
		arr[i] = f(arr[i]);
	}
}

void imprimir(const int* arr, int n){
	for(int i{0}; i < n; i++){
		std::cout<<arr[i]<<" ";
	}
}

int duplicar(int x){
	return x * 2;
}

int cuadrado(int x){
	return x * x;
}

int sumarDiez(int x){
	return x + 10;
}

int main(){
	int n{5};
	int* arr{crearArreglo(n)};
	
	std::cout<<"Original  : ";
	imprimir(arr, n);
	
	aplicar(arr, n, duplicar);
	std::cout<<"\nDuplicado : ";
	imprimir(arr, n);
	
	aplicar(arr, n, cuadrado);
	std::cout<<"\nCuadrado  : ";
	imprimir(arr, n);
	
	aplicar(arr, n, sumarDiez);
	std::cout<<"\n+10       : ";
	imprimir(arr, n);
	
	delete[] arr;
	arr = nullptr;
	
	std::cout<<"\nMemoria liberada.\n";
	
}
