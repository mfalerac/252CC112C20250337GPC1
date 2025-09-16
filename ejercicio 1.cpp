#include <iostream>
using namespace std;


void trianguloDeSumas(int A[], int n, int nivel, int sumaTotal, int maximo) {
    cout << "Nivel " << nivel << ": ";
    for(int i = 0; i < n; i++){
        cout << A[i] << " ";
        sumaTotal += A[i];          
        if(A[i] > maximo)         
            maximo = A[i];
    }
    cout << endl;

    if(n == 1) 
	return;

    int siguiente[4];   
    for(int i = 0; i < n - 1; i++) {
        siguiente[i] = A[i] + A[i+1];
    }

    trianguloDeSumas(siguiente, n - 1, nivel + 1, sumaTotal, maximo);
}

int main(){
    int A[] = {-3, 1, 2, -4};  
    int n = 4;                    

    int sumaTotal = 0;
    int maximo = A[0];

    cout << "Triangulo de sumas recursivas:" << endl;
    trianguloDeSumas(A, n, 0, sumaTotal, maximo);

    cout << "Suma total de todos los niveles: " << sumaTotal << endl;
    cout << "Numero maximo en el triangulo: " << maximo << endl;

    return 0;
}
