#include <iostream>
#include <iomanip>
#include <string>

int main(){
	int n{0};
	std::cout<<"Ingrese los estudiantes: ";
	std::cin>>n;
	
	std::string* nombres{new std::string[n]};
	double* notas{new double[n]};
	
	for(int i{0}; i < n; i++){
		std::cout<<"Ingrese su nombre y nota:\n ";

		std::cin>>nombres[i]>>notas[i];
	}
	
	double suma{0};
	double maxima{notas[0]};
	double minima{notas[0]};
	int posMax{0};
	int posMin{0};
	
	for(int i{0}; i < n; i++){
		suma += notas[i];
		
		if(notas[i] > maxima){
			maxima = notas[i];
			posMax = i;
		}
		
		if(notas[i] < minima){
			minima = notas[i];
			posMin = i;
		}
	}
	
	std::cout<<std::fixed<<std::setprecision(2);
	std::cout<<"=== Reporte ===\n";
	
	for(int i{0}; i < n; i++){
		std::cout<<std::left<<std::setw(6)<<nombres[i]<<": "<<notas[i]<<'\n';
	}
	
	std::cout<<std::right;
	std::cout<<"Promedio: "<<suma/n<<'\n';
	std::cout<<"Maxima : "<<maxima<<" ("<<nombres[posMax]<<")\n";
	std::cout<<"Minima : "<<minima<<" ("<<nombres[posMin]<<")\n";
	
	delete[] nombres;
	delete[] notas;
	nombres = nullptr;
	notas = nullptr;
	
	std::cout<<"Memoria liberada.\n";
	
}
