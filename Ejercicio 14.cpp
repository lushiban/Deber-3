#include <iostream>
#include <cctype>

int main(){
	char palabra[]{"programacion"};
	char* p{palabra};
	int longitud{0}, vocales{0};
	
	while(*p != '\0'){
		longitud++;
		p++;
	}
	
	std::cout<<"Longitud  : "<<longitud<<'\n';
	std::cout<<"Mayusculas: ";
	
	p = palabra;
	while(*p != '\0'){
		std::cout<<(char)std::toupper(*p);
		p++;
	}
	
	p = palabra;
	while(*p != '\0'){
		char letra = (char)std::tolower(*p);
		if(letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u'){
			vocales++;
		}
		p++;
	}
	
	std::cout<<"\nVocales   : "<<vocales<<'\n';
	
}
