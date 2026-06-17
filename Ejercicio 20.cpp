#include <iostream>

void imprimir(const int* arr, int n){
	for(int i{0}; i < n; i++){
		std::cout<<arr[i]<<" ";
	}
}

int main(){
	int* original{new int[3]};
	
	for(int i{0}; i < 3; i++){
		original[i] = i + 1;
	}
	
	std::cout<<"Original (3): ";
	imprimir(original, 3);
	
	int* ampliado{new int[6]};
	
	for(int i{0}; i < 3; i++){
		ampliado[i] = original[i];
	}
	
	for(int i{3}; i < 6; i++){
		ampliado[i] = i + 1;
	}
	
	delete[] original;
	original = nullptr;
	
	std::cout<<"\nAmpliado (6): ";
	imprimir(ampliado, 6);
	
	delete[] ampliado;
	ampliado = nullptr;
	
	std::cout<<"\nMemoria liberada.\n";
	
}
