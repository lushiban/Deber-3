#include <iostream>
#include <iomanip>
#include <string>

struct Estudiante{
	std::string nombre;
	double nota;
	int edad;
};

void imprimir(const Estudiante* e){
	std::cout<<std::fixed<<std::setprecision(2);
	std::cout<<"Nombre: "<<e->nombre<<" | Nota: "<<e->nota<<" | Edad: "<<e->edad<<'\n';
}

void actualizarNota(Estudiante* e, double nuevaNota){
	if(nuevaNota >= 0 && nuevaNota <= 100){
		e->nota = nuevaNota;
	}
}

bool aprobo(const Estudiante* e){
	return e->nota >= 60;
}

int main(){
	Estudiante estudiante{"Ana", 75.00, 20};
	
	imprimir(&estudiante);
	actualizarNota(&estudiante, 85.00);
	
	std::cout<<"Nota actualizada: "<<estudiante.nota<<'\n';
	
	if(aprobo(&estudiante)){
		std::cout<<"Estado: APROBADO\n";
	}else{
		std::cout<<"Estado: REPROBADO\n";
	}
	
}
