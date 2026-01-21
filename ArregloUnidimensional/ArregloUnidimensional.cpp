#include "ArregloUnidimensional.h"
#include <iostream>
#include <stdexcept>

ArregloUnidimensional::ArregloUnidimensional() {
    this->tamano = 0;
}

std::string ArregloUnidimensional::trim(const std::string& str) {
    size_t first = str.find_first_not_of(' ');
    if (std::string::npos == first) return "";
    size_t last = str.find_last_not_of(' ');
    return str.substr(first, (last - first + 1));
}

void ArregloUnidimensional::insertar(int indice, std::string nombre) {
    if (tamano == CAPACIDAD_MAXIMA) throw std::overflow_error("Arreglo Lleno");
    if (indice < 0 || indice > tamano) throw std::out_of_range("Indice fuera de rango");

    std::string nombreLimpio = trim(nombre);
    if (nombreLimpio.empty()) return;

    for (int i = tamano; i > indice; i--) elementos[i] = elementos[i - 1];
    elementos[indice] = nombreLimpio;
    tamano++;
}

std::string ArregloUnidimensional::eliminar(int indice) {
    if (indice < 0 || indice >= tamano) throw std::out_of_range("Indice fuera de rango");
    std::string nombreEliminado = elementos[indice];
    for (int i = indice; i < tamano - 1; i++) elementos[i] = elementos[i + 1];
    elementos[tamano - 1] = "";
    tamano--;
    return nombreEliminado;
}

std::string ArregloUnidimensional::obtener(int indice) {
    if (indice < 0 || indice >= tamano) throw std::out_of_range("Indice fuera de rango");
    return elementos[indice];
}

int ArregloUnidimensional::getTamano() { return tamano; }
bool ArregloUnidimensional::estaLleno() { return tamano == CAPACIDAD_MAXIMA; }

void ArregloUnidimensional::imprimir() {
    if (tamano == 0) {
        std::cout << "[] (arreglo vacio)" << std::endl;
        return;
    }
    std::cout << "[";
    for (int i = 0; i < tamano; i++) {
        std::cout << elementos[i] << (i < tamano - 1 ? ", " : "");
    }
    std::cout << "]" << std::endl;
}