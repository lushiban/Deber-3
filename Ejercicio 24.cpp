#include <iostream>

int sumar(int a, int b){
	return a + b;
}

int restar(int a, int b){
	return a - b;
}

int multiplicar(int a, int b){
	return a * b;
}

int dividir(int a, int b){
	if(b != 0){
		return a / b;
	}else{
		std::cout<<"Error: division por cero\n";
		return 0;
	}
}

int main(){
	int a{0};
	int b{0};
	std::cout<<"Ingrese a y b: \n";
	std::cin>>a>>b;
	
	int (*operaciones[4])(int, int) = {sumar, restar, multiplicar, dividir};
	
	std::cout<<"Suma          : "<<operaciones[0](a, b)<<'\n';
	std::cout<<"Resta         : "<<operaciones[1](a, b)<<'\n';
	std::cout<<"Multiplicacion: "<<operaciones[2](a, b)<<'\n';
	std::cout<<"Division      : "<<operaciones[3](a, b)<<'\n';
	
}
