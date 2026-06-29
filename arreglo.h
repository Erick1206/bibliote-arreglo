#ifndef ARREGLOS_H
#define ARREGLOS_H

#define CUADRADO(x) ((x)*(x))

//#define PI 3,1416

#define DEBUG

//int sumaArreglo(int arr[], int n);
//int maximo(int arr[], int n);
//void cuadradoArreglos(int arr [], int n);
void imprimirArreglo(int arr[], int n);
//int BusquedaLineal(int arr[], int n, int objetivo);
//int busquedaBinariaIterativa (int arr[], int n, int objetivo);
//int busquedaBinariaRecursiva(int arr[], int n, int objetivo, int inicio, int fin);
//void bubbleSort ( int arr[], int n);
//void selectionSort(int arr[], int n);
//void insertionsort(int arr[], int n);

void bubbleSortDescendente(int arr[], int n);
void selectionSortDescendente(int arr[], int n);
void insertionSortDescendente(int arr[], int n);
void mergeshort (int arr[], int inicio, int fin);
void merge(int arr[],int inicio, int mit, int fin);

void intercambio (int &a, int &b);
int particionar(int arr, int inicio, int fin);
void quickSort(int arr, int inicio, int fin);

#endif
