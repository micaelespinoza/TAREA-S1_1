#ifndef ARREGLO_UNIDIMENSIONAL_H
#define ARREGLO_UNIDIMENSIONAL_H

#include <string>

class ArregloUnidimensional {
private:
    static const int CAPACIDAD_MAXIMA = 10;
    std::string elementos[CAPACIDAD_MAXIMA];
    int tamano;
    std::string trim(const std::string& str); // Método privado auxiliar

public:
    ArregloUnidimensional(); // Constructor
    void insertar(int indice, std::string nombre);
    std::string eliminar(int indice);
    std::string obtener(int indice);
    int getTamano();
    bool estaLleno();
    void imprimir();
};

#endif