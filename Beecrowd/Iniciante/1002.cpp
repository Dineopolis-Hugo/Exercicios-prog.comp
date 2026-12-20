#include <iostream>
#include <iomanip>
 
using namespace std;
 
int main() {
 
    /**
     * Escreva a sua solução aqui
     * Code your solution here
     * Escriba su solución aquí
     */
 double raio = 0.0;
 cin >> raio;
 
 double pi = 3.14159;
 
 double area = pi * (raio*raio);
 
 cout << "A=" << fixed << setprecision(4) << area << "\n";
 //fixed e setprecision(4) são usados para formatar a saída com 4 casas decimais
    return 0;
}