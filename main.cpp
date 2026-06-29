#include <iostream>
#include "arreglo.h"
using namespace std;

int main() {
	int numeros [] = {5,8,10,15,20,32};
	const double euler= 2.7182;
	
//	cout << "Suma de arreglos: "<< sumaArreglo(numeros, 5) << endl; 
//	cout << "Maximo del arreglo: "<< maximo(numeros, 5) << endl; 
//	cuadradoArreglos(numeros,5);
//	imprimirArreglo(numeros,5);
//	cout << "Valor de euler: "<< euler << endl; 

//	cout <<"Elemento encontrado en la posicion: " << BusquedaLineal(numeros, 6, 20)<< endl;
//	cout <<"Elemento encontrado en la posicion: " << busquedaBinariaIterativa(numeros, 6, 15)<< endl;
//	cout <<"Elemento encontrado en la posicion: " << busquedaBinariaRecursiva(numeros, 6, 20, 0, 5)<< endl;

	int arreglo [] = {10,12,11,4,8};
//	int arreglo2 [] = {10,12,11,4,8};
//	int arreglo3 [] = {10,12,11,4,8};
//	
//	cout << "arreglo original: " << endl;
//	imprimirArreglo(arreglo1, 5);
//	bubbleSortDescendente(arreglo1, 5);
//	cout << "burbuja descendente: " << endl;
//	imprimirArreglo(arreglo1, 5);
//	
//	cout << "arreglo original: " << endl;
//	imprimirArreglo(arreglo2, 5);
//	selectionSortDescendente(arreglo2, 5);
//	cout << "seleccion descendente: " << endl;
//	imprimirArreglo(arreglo2, 5);
//	
//	cout << "arreglo original: " << endl;
//	imprimirArreglo(arreglo3, 5);
//	insertionSortDescendente(arreglo3, 5);
//	cout << "insercion descendente: " << endl;
//	imprimirArreglo(arreglo3, 5);
	
	cout << "arreglo original: " << endl;
	imprimirArreglo(arreglo, 5);
	
	quickSort(arreglo, 0, 4);
	
	cout << "arreglo ordenado: " << endl;
	imprimirArreglo(arreglo, 5);
	
	return 0;
	
}
