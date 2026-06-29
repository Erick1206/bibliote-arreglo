//Parte 1 encabezado
#include <iostream>
#include <string>
using namespace std;
/*
Para entender arreglos primero dbemos conocer el concepto de estructuras de datos
Es un conjunto o una coleccion de datos agrupados  
*/

//Parte 2 metodo main
int main(){
	int tam=0;
	int arreglo1[tam]={11,21,3,5,6,7};
	
	tam = sizeof(arreglo1)/ sizeof(arreglo1[0]);
    int arreglo2 [5];
    
    for(int j=0; j<5;j++){
    	cout<<arreglo2[j]<<" ";
    	
	}
    
    //REASIGNACION
	arreglo1[0]=0;
	arreglo1[1]=0;
	arreglo1[2]=0;
	arreglo1[3]=0;
	arreglo1[4]=0;
	cout<<"El tamaño de mi arreglo es "<<tam<<endl;

	cout<<arreglo1[3]<<" es el numero almacenado en la posicion 3"<<endl;
	
	for (int pos=0; pos<tam;pos++){
		cout<<"El elemento en la posicion "<<pos+1<<" es "<<arreglo1[pos]<<endl;
	}
	
	
	  
	
	
	return 0;
}
