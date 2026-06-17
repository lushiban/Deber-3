#include <iostream>


int main(){
	int x = 5, y = 10, z = 15;
	int* p = &x;
	
	p = &x;
	std::cout<<"x: puntero= "<<*p<<"  x= "<<x<<"\n"; 
	p = &y;
	std::cout<<"y: puntero= "<<*p<<"  y= "<<x<<"\n"; 
	p = &z;
	std::cout<<"z: puntero= "<<*p<<"  z= "<<x<<"\n"; 
	
}