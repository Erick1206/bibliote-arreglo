/*
Desarrolle un sistema el cual nos permita realizar las siguientes operaciones 
- Solicite al usuario un tamaño para dos arreglos, el primer arreglo se llenara con numeros pares desde 2 
- El segundo arreglo se llenara con multiplos de 3
cree un menu para opcion 
1 la suma de los elementos de cada arreglo
2 la suma por posiciones del arreglo 1 mas el arreglo 2, alamcenar el resultado en un nuevo arreglo
3 obtener el promedio de ambos arreglos
4 solicitar al suuario un numero y realizar la multiplicacion de los arreglos por dicho numero.
5 verificar si existen elemntos repetidos entre los dos arreglos
*/

#include <iostream>
#include <string>
using namespace std;

//Parte 2 metodo main
int main(){
	int tam1=0, tam2=0, opcion=0, suma=0;
	cout<<"Ingrese el tamano del primer arreglo "<<endl;
	cin>>tam1;
	
	 
	int arreglo1[tam1];
	int arreglo2[tam1];
	int arregloSuma[tam1];
	 
	for (int i=0; i<tam1; i++){
		arreglo1[i]=(i+1)*2;
	}
	for (int j=0; j<tam1;j++){
		cout<<arreglo1[j]<<" ";
	}
	
	for(int f=0; j<tam1; j++){
		arreglo2[f]=(j+1)*3;
	}
	 
	for (int k=0; k<tam1;k++){
		cout<<arreglo1[k]<<" ";
	}
	
	cout<<"ESCOJA UNA OPCION"<<endl;
	cout<<"1.-La suma de los elementos de cada arreglo "<<endl;
	cout<<"2.-la suma por posiciones del arreglo 1 mas el arreglo 2"<<endl;
	cout<<"3.-obtener el promedio de ambos arreglos"<<endl;
	cout<<"4.-solicitar al suuario un numero y realizar la multiplicacion de los arreglos por dicho numero."<<endl;
	cout<<"5.-verificar si existen elemntos repetidos entre los dos arreglos"<<endl;
	cin>>opcion;
	switch (opcion){
		case 1:
			for (int i=0; i<tam1; i++){
		      suma=suma+arreglo1[i];
	        }
	        cout<<"La suma de el primer arreglo es "<<suma<<endl;
	        
	        for (int l=0; l<tam1; l++){
	        	suma=suma+arreglo2[l];
			}
			cout<<"La suma de el segundo arreglo es "<<suma<<endl;
		case 2:
			for(int h=0; h<tam1;h++){
				arregloSuma[tam1]=arreglo1[h]+arreglo2[h];
			}
			
			for (int d=0; d<tam1; d++){
				
			}
	}
	
	return 0;
}
