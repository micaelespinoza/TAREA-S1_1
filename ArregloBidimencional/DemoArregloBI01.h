#ifndef DEMO_ARREGLO_BI01_H
#define DEMO_ARREGLO_BI01_H

#include <string>

class DemoArregloBI01 {
private:
    static const int N = 5; 
    std::string matriz[N][N];

public:
    // Constructor
    DemoArregloBI01(std::string datos[N][N]);

    // Métodos solicitados
    void imprimir();
    void imprimirContorno();
};

#endif