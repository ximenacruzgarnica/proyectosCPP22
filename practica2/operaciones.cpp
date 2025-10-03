//Un programa que solicite dos números y un signo de operación
// +, -, y *; y muestre el resultado de la operación
//5 - 2 = 3
#include <iostream>

using namespace std;

int main () {
    int num1, num2;
    char signo;
    cout << "Ingresa dos números enteros: ";
    cin >> num1 >> num2;
    cout << "Ingresa un signo de operación + ó - ó *: ";
    cin >> signo;

    cout << "Num1:" << num1 << "\tNum2:" << num2 << "\tSigno:" << signo;


    return 0;
}