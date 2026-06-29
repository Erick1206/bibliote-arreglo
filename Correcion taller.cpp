//Parte 1 encabezado
#include <iostream>
#include <string>
using namespace std;
void dividir(int dividendo, int divisor, int *cociente, int *residuo);
void analizarNumeros(int a, int b, int c, int *mayor, int *menor, double *promedio);

//parte 2 metedo main
int main(){
	int opcMenu=0;
	int dividendo=25, divisor=4;
	int a=8, b=15, c=3;
	//Trabajar con punteros 
	int *cociente, *residuo, *mayor, *menor;
	double *promedio;
	int valMay=0,valMen=0;
	double valPro=0;
	int valCoc=0, valRes=0;
	
	cociente=&valCoc;
	residuo=&valRes;
	mayor=&valMay;
	menor=&valMen;
	promedio=&valPro;
	opcMenu=2;
	switch (opcMenu){
		case 1: 
		   dividir (dividendo, divisor, cociente, residuo);
		
		   cout<<"El cociente es "<<*cociente<<endl;
		   cout<<"El residuo es "<<*residuo<<endl;
		   break;
		case 2:
		    analizarNumeros(a,b,c,mayor,menor, promedio);
			cout<<"El valor mayor es "<<*mayor<<endl;
			cout<<"El valor menor es "<<*menor<<endl;
			cout<<"El promedio es "<<*promedio<<endl; 
			break;
			  
		default:
			cout<<"No sirve"<<endl;
	}
	
	return 0;
}

void dividir (int dividendo, int divisor, int *cociente, int *residuo){
	*cociente =dividendo/divisor;
	*residuo=dividendo%divisor;


	
}

void analizarNumeros(int a, int b, int c, int *mayor, int *menor, double *promedio){
	int valMayor=0, valMenor=0;
	double valPromedio=0;
	
	if ((a>b) && (a>c)){
		valMayor=a;
		if(b>c){
			valMenor=c;
		}else{
			valMenor=b;
		}
	}else if ((b>a)&&(b>c)){
		valMayor=b;
		if(a>c){
			valMenor=c;
		}else {
			valMenor=a;
		}
	}else{
		valMayor=c;
		if(a>b){
			valMenor=b;
		}else{
			valMenor=a;
		}
	}
	
	valPromedio=(a+b+c)/3;
	*menor=valMenor;
	*mayor=valMayor;
	*promedio=valPromedio;
}








		
