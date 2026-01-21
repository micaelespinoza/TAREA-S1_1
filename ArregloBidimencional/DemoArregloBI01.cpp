#include "DemoArregloBI01.h"
#include <iostream>

// El constructor copia los datos recibidos a la matriz interna
DemoArregloBI01::DemoArregloBI01(std::string datos[5][5]) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            matriz[i][j] = datos[i][j];
        }
    }
}

// Implementación del método imprimir (Matriz Completa)
void DemoArregloBI01::imprimir() {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            std::cout << matriz[i][j] << "\t";
        }
        std::cout << std::endl;
    }
}

// Implementación de la lógica del CONTORNO
void DemoArregloBI01::imprimirContorno() {
    std::cout << "\nCONTORNO" << std::endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            // Condición: bordes superior, inferior, izquierdo o derecho
            if (i == 0 || i == N - 1 || j == 0 || j == N - 1) {
                std::cout << matriz[i][j] << "\t";
            } else {
                // Si es un elemento interno, imprime espacios
                std::cout << "   \t";
            }
        }
        std::cout << std::endl;
    }
}