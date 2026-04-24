#include <iostream>
using namespace std;

int main()
{
    
    string nombre;
    cin >> nombre; // cin: método para otorgar un valor escrito en consola a una variable.
    cout << "Hola " << nombre << endl; // cout: método para imprimir en pantalla.
    
    int num = 20;
    cout << "Valor de num: " << num << "\n";
    
    char salto1 = '\n';
    cout << "\nUna línea " << salto1 << "Otra línea" << salto1;
    
    float num2 = 3.14;
    cout << "\nValor de num2: " << num2 << "\n";
    
    string salto = "\n\n";
    
    auto variable = 3;
    cout << "Valor de variable: " << variable << salto;
    
    return 0;
}