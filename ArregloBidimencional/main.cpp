#include "DemoArregloBI01.h"
#include <iostream>
#include <string>

int main() {
    // Inicialización de la matriz de nombres
    std::string datos[5][5] = {
        {"Hugo", "Paco", "Luis", "Jesus", "Maria"},
        {"Jose", "Martha", "Ena", "Bertha", "Lula"},
        {"Putin", "Ana", "Luisa", "Jesusa", "Mario"},
        {"Xi", "Fi", "Fu", "Li", "Ju"},
        {"Rena", "Paca", "Leo", "Javier", "Bruno"}
    };

    // Crear el objeto
    DemoArregloBI01 demo(datos);

    // Ejecutar lógica
    demo.imprimir();
    demo.imprimirContorno();

    return 0;
}