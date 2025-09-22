// macrosejercicioenia.cpp : Este archivo contiene la función "main". La ejecución del programa comienza y termina ahí.
//

#include <iostream>
 #define pi 3.141592653589793
#define sumaPi(a, b) ((a + b) * pi) 
using namespace std;

int main(){
    double a, b;
    cout << "teclea dos nuemeros" << endl;
    cin >> a;
    cin >> b;
    cout << "La suma de los dos numeros multiplicada por PI es: "<< (a + b) * pi  ;
   
    cin.ignore();
    cin.get();
    return 0;
}


