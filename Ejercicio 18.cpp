#include <iostream>
#include <iomanip>

int main(){
	int n{0};
	std::cout<<"Ingrese el tamano del arreglo(1-20): ";
	std::cin>>n;
	
	if(n < 1 || n > 20){
		std::cout<<"N invalido\n";
		return 0;
	}
	
	double* valores{new double[n]};
	double suma{0};
	
	for(int i{0}; i < n; i++){
		std::cin>>valores[i];
		suma += valores[i];
	}
	
	std::cout<<std::fixed<<std::setprecision(2);
	std::cout<<"Valores: ";
	for(int i{0}; i < n; i++){
		std::cout<<valores[i]<<" ";
	}
	
	std::cout<<"\nPromedio: "<<suma/n<<'\n';
	
	delete[] valores;
	valores = nullptr;
	
	std::cout<<"Memoria liberada.\n";
	
}
