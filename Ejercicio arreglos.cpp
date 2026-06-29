//Desarrolle un programa el cual solicite al usuario el tamaño del arreglo y llene el arreglo de forma automatica con los primeros
//numeros pares, tome en cuenta que el primer par es 2, si n=5, {2,4,6,8,10}

//Parte 1 encabezado
#include <iostream>
#include <string>
using namespace std;

//Parte 2 metodo main
int main(){
	int tam=0, suma=0, mayor=0;
	cout<<"Ingrese el tamano del arreglo"<<endl;
	cin>>tam;
	
	int arreglo1[tam];
	
	for (int i=0; i<tam; i++){
		arreglo1[i]=(i+1)*2;
	}
	for (int j=0; j<tam;j++){
		cout<<arreglo1[j]<<" ";
	}
	
	//Suma de todos los elementos
	for(int f=0; f<tam;f++){
    	suma=suma+arreglo1[f];
	}
	cout<<"La suma es "<<suma<<endl;
	//Obtener el mayor elemento almacenado
	for (int g=0; g<tam;g++){
	    if (g==0){
	    	mayor=arreglo1[0];
		}else{
		    if(arreglo1[g]>mayor){
		    	mayor=arreglo1[g];
			}	
		}
		
	}
	cout<<"El mayor es "<<mayor<<endl;
	
	
	
	
	
	
	return 0;
}
