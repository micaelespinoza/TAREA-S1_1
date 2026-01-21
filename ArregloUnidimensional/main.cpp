#include "ArregloUnidimensional.h"
#include <iostream>

int main() {
    ArregloUnidimensional arr;
    try {
        arr.insertar(0, "Hugo");
        arr.insertar(1, "Paco");
        arr.insertar(1, "Luis");
        std::cout << "Arreglo inicial:" << std::endl;
        arr.imprimir();

        std::string el = arr.eliminar(1);
        std::cout << "\nEliminamos a: " << el << std::endl;
        arr.imprimir();
    } catch (const std::exception& e) {
        std::cerr << "Error: " << e.what() << std::endl;
    }
    return 0;
}