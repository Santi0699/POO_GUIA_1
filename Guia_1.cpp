#include <iostream>

/*2. Escriba una función en C++ que permita intercambiar los valores de dos variables enteras pasadas por referencias desde el main. Este problema ya se
resolvió en programación estructurada usando punteros. ¿Cuál es la diferencia entre un puntero y una referencia? ¿Le resultó más fácil la implementación
usando las referencias?.*/

void swap_value(int &a, int &b)
{
    int temp=a;
    a=b;
    b=temp;
}

int main()
{
    int a=2;
    int b=5;
    float r=0;
    

    std::cout << "valor a: "<< a << "\n"<< "valor b: " << b;

    swap_value(a,b);

    std::cout << "valor a: "<< a << "\n"<< "valor b: " << b;

    r=(float)a/b;

    std::cout << "\nEsto vale r:\n" << r;
}