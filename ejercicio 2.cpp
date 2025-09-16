#include <iostream>
using namespace std;

bool Perfecto(int num){
    int suma = 0;
    for(int i = 1; i < num; i++){  
        if(num % i == 0){
            suma += i;
        }
    }
    return suma == num;
}

int main(){
    int N, M;
    cout << "Ingrese el limite inferior (N): ";
    cin >> N;
    cout << "Ingrese el limite superior (M): ";
    cin >> M;

    int perfectos[100];
    int cantidad = 0;   

    for(int i = N; i <= M; i++) {
        if(Perfecto(i)){
            perfectos[cantidad] = i;
            cantidad++;
        }
    }

    if(cantidad == 0) {
        cout << "No se encontraron numeros perfectos en el rango." << endl;
    }else{
        cout << "Numeros perfectos encontrados: ";
        for(int i = 0; i < cantidad; i++){
            cout << perfectos[i] << " ";
        }
        cout << endl;
    }

    int X;
    cout << "Ingrese un numero: ";
    cin >> X;

    int respuesta = -1;  
    for(int i = 0; i < cantidad; i++) {
        if(perfectos[i] < X){
            respuesta = perfectos[i];
        }
    }

    if(respuesta == -1){
        cout << "No hay numero perfecto inferior a " << X << " en el rango dado." << endl;
    }else{
        cout << "Numero perfecto inferior mas cercano: " << respuesta << endl;
    }

    return 0;
}
