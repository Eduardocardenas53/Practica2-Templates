#ifndef PRODUCTO_H
#define PRODUCTO_H

#include <iostream>
#include <string>
using namespace std;

// Estructura Integrante 1: Productos de Electrónica
struct Producto {
    string id; // Obligatorio
    string nombre;
    string marca;
    double voltaje;
    int stock;

    void mostrar() const {
        cout << "ID: " << id << " | Electronica: " << nombre 
             << " | Marca: " << marca << " | Voltaje: " << voltaje 
             << "V | Stock: " << stock << "\n";
    }
};

// Estructura Integrante 2: Productos Automotrices
struct AutoParte {
    string id; // Obligatorio
    string pieza;
    string modeloAuto;
    double precio;
    string garantia;

    void mostrar() const {
        cout << "ID: " << id << " | Repuesto: " << pieza 
             << " | Para: " << modeloAuto << " | Precio: $" << precio 
             << " | Garantia: " << garantia << "\n";
    }
};

// Estructura Integrante 3: Productos de Entretenimiento / Juegos
struct JuegoDigital {
    string id; // Obligatorio
    string titulo;
    string plataforma;
    double tamanoGB;
    string desarrollador;

    void mostrar() const {
        cout << "ID: " << id << " | Juego: " << titulo 
             << " | Consola: " << plataforma << " | Peso: " << tamanoGB 
             << " GB | Dev: " << desarrollador << "\n";
    }
};

#endif