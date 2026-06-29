#include <iostream>
#include "arreglo.h"
#include <stdio.h>
#include <stdlib.h>

int sumaArreglo(int arr[], int n){
	int suma = 0;
	for (int i =0; i < n; suma += arr[i++]);
	return suma;
}

int maximo (int arr[], int n){
	int max= arr[0];
	for (int i =1; i<n ;i++){
		if (arr[i] > max){
			max = arr[i];
		}
		#ifdef DEBUG
			printf("Maximo: %d\n", max);
		#endif
	}
	return max;
}

void cuadradoArreglos(int arr [], int n){
	for (int i=0; i < n; i ++){
		arr[i] = CUADRADO(arr[i]);
	}
}

void imprimirArreglo(int arr[], int n){
	for(int i =0; i < n; i++){
		printf("%d, ", arr [i]);
	}
	printf("\n");
}

int BusquedaLineal(int arr[], int n, int objetivo){
	for(int i=0;i<n; i++){
		if(arr[i]==objetivo) return i;
	}
	return -1;
}

int busquedaBinariaIterativa (int arr[], int n, int objetivo){
	int inicio =0, fin = n -1, mit;
	
	while(inicio <= fin){
		mit = (inicio + fin)/2;
		if(arr[mit] == objetivo) return mit;
		if(arr[mit] < objetivo) inicio = mit + 1;
		else fin = mit -1;
		
	}
	return -1;
}

int busquedaBinariaRecursiva(int arr[], int n, int objetivo, int inicio, int fin){
	
	if(inicio > fin) return -1;
	
	int mit = (inicio + fin)/2;
	if(arr[mit] == objetivo) return mit;
	if(arr[mit] < objetivo) inicio = mit + 1;
	else fin = mit -1;
	
	return busquedaBinariaRecursiva(arr, n, objetivo, inicio, fin);
	
}

void bubbleSort ( int arr[], int n){
	int aux;
	for(int i=0; i < n-1; i++){
		for (int j=0; j < n - i - 1;j++){
			if (arr[j] > arr[j + 1]){
				aux = arr [j+1];
				arr [j +1] = arr [j];
				arr [j] = aux;
			}
		}
	}	
}

void selectionSort(int arr[], int n){
	int min, minIdx;
	
	for(int i=0; i < n-1; i++){
		min = arr [i];
		minIdx = i;
		for (int j = i + 1; j < n; j++){
			if (arr[j] < min){
				min= arr[j];
				minIdx = j;
			}
		}
		arr[minIdx] = arr[i];
		arr[i] = min;
	}
}

void insertionsort(int arr[], int n){
	int aux;
	for(int i = 1; i < n; i ++){
	    int j = i - 1 ;	
	    aux= arr[i];
	    while (arr[j] >aux && j != -1) {
		arr[j + 1] = arr[j--];
		  imprimirArreglo(arr,n);
 	}
 	    arr[ j+1 ]= aux ;
 	     imprimirArreglo(arr,n);
	 }
}


//laboratorio 7
void bubbleSortDescendente(int arr[], int n){
	int aux;
	for(int i=0; i < n-1; i++){
		for(int j=0; j < n - i - 1; j++){
			if(arr[j] < arr[j+1]){
				aux = arr[j+1];
				arr[j+1] = arr[j];
				arr[j] = aux;
			}
		}
	}
}

void selectionSortDescendente(int arr[], int n){
	int min, minIdx, limite;
	for(int i=0; i < n-1; i++){
		limite = n - 1 - i;
		min = arr[0];
		minIdx = 0;
		for(int j=1; j <= limite; j++){
			if(arr[j] < min){
				min = arr[j];
				minIdx = j;
			}
		}
		arr[minIdx] = arr[limite];
		arr[limite] = min;
	}
}

void insertionSortDescendente(int arr[], int n){
	int aux;
	for(int i = n - 2; i >= 0; i--){
		
		
		
		
		int j = i + 1;
		aux = arr[i];
		while(j < n && arr[j] > aux){
			arr[j-1] = arr[j];
			j++;
		}
		arr[j-1] = aux;
	}
}
// fin lab 7
void merge(int arr[],int inicio, int mit, int fin){
    int i,j=0,k=inicio; 
    int n1 = mit - inicio + 1;
    int n2 = fin - mit;
	
	int *arrIzq = (int*) malloc(n1*4);
	int *arrDer = (int*) malloc(n1*4);

    for(i=0; i < n1; i++) arrIzq[i] =arr[ inicio + 1 ];
    for(i=0; i < n2; i++) arrDer[i] =arr[inicio + mit + i+1];	
    
	i = 0;
	
	while(i < n1 && j < n2){
		if(arrIzq[i] <= arrDer[j]){
			arr[k]=arrIzq[i];
			i++;
		}else{
			arr[k]=arrDer[j];
			j++;
		}
		k++;
	}
	while(i <n1) arr[k++] = arrIzq[i++];
	while(j <n2) arr[k++] = arrDer[j++];
		
		free(arrIzq);
		free(arrDer);
}

void mergeshort (int arr[], int inicio, int fin){
	int mit = ( inicio + fin ) / 2;
	
	if(inicio>= fin)return;
	
	mergeshort (arr,inicio,mit);
	mergeshort (arr,mit+1,fin);
	merge (arr,inicio,mit,fin);	
}

void intercambio (int &a, int &b){
	int aux =a;
	a = b;
	b = aux;
}

int particionar(int arr[], int inicio, int fin){
	int pivote =arr[fin];
	int i = inicio - 1;
	
	for(int j=inicio;j<fin;j++){
		if(arr[j]<=pivote) intercambio(arr[++i],arr[j]);
	}
	intercambio(arr[++i],arr[fin]);
	imprimirArreglo(arr,fin - inicio +1);
	
	return i;
}
void quickSort(int arr[], int inicio, int fin){
	int posPivote ;
	if(inicio>=fin)return;
	
	posPivote =particionar (arr,fin , inicio);
	
		quickSort(arr , inicio , pivote-1 );
		quickSort(arr , pivote + 1 , fin );
}
