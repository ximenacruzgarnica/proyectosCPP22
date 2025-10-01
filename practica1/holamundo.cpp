#include <iostream>
using namespace std;

int main () {

    string nombrecompleto;
    cout << "Ingrese su nombre completo";
    getline (cin, nombrecompleto);
    cout << "Bienvenido " << nombrecompleto << "!";

    return 0;
}