#include <iostream>
#include <iomanip>

double* crearNotas(int n){
	double* notas{new double[n]};
	
	for(int i{0}; i < n; i++){
		notas[i] = 0.0;
	}
	
	return notas;
}

void llenar(double* notas, int n){
	for(int i{0}; i < n; i++){
		std::cout<<"Ingrese la nota "<<i+1<<": ";
		std::cin>>notas[i];
	}
}

double promedio(const double* notas, int n){
	double suma{0};
	
	for(int i{0}; i < n; i++){
		suma += notas[i];
	}
	
	return suma/n;
}

void imprimir(const double* notas, int n){
	for(int i{0}; i < n; i++){
		std::cout<<notas[i]<<" ";
	}
}

int main(){
	int n{0};
	std::cout<<"Cuantas notas va a ingresar? : ";
	std::cin>>n;
	
	double* notas{crearNotas(n)};
	llenar(notas, n);
	
	std::cout<<std::fixed<<std::setprecision(2);
	std::cout<<"Notas: ";
	imprimir(notas, n);
	std::cout<<"\nPromedio: "<<promedio(notas, n)<<'\n';
	
	delete[] notas;
	notas = nullptr;
	
	std::cout<<"Memoria liberada.\n";
	
}
