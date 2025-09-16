#include <iostream>
#include <iomanip>
using namespace std;

void ordenamiento(int A[], int n){
	for(int i = 0; i < n; i++){
	    for(int i = 0; i < n; i++){
		    if(i >= i + 1){
			   A[i] = i + 1;
			   A[i + 1] = i;
		    }
	    }	
	}
}

void frecuencias(int A[], int n){
	for(int i = 0; i < n; i++){
		int acumulador = 0;
		int m;
		A[i] = m;
		if(A[i] == i){
			acumulador = acumulador + 1;
		}
	}
}

int main(){
	
	int n, A[n];
	
	cout << "Ingrese un número positivo entero: ";
	cin >> n;
	
	cout << "Ingrese los elementos: ";
	for(int i = 0; i < n; i++){
		cin >> A[i];
	}
	
	cout << "Arreglo ordenado: " << endl;
	cout << ordenamiento(A[], n);
	
	cout << "Arreglo reordenado por frecuencias: " << endl;
	cout << frecuencias(A[], n);
}

