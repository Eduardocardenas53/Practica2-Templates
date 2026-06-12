#include <iostream>
#include <string>
#include <vector>     // <-- Esto arregla los errores de begin/end
#include "GenericService.h"
#include "Producto.h" // <-- Esto conecta las estructuras

using namespace std;

// Funciones de validación de IDs
bool validarPrefijo(const string& id) {
    if (id.length() < 3) return false;
    return (id.substr(0, 3) == "COD");
}

template <typename T>
bool existeID(const vector<T>& registro, string id) {
    for(const auto& p : registro) {
        if(p.id == id) return true;
    }
    return false;
}

int main() {
    // Los 3 vectores genéricos para demostrar el servicio
    vector<Producto> listaProductos;
    vector<AutoParte> listaAutos;
    vector<JuegoDigital> listaJuegos;

    int opcion;
    string idBuscar;

    do {
        cout << "\n===== MENU GENERICO =====\n";
        cout << "1. Agregar Producto (Electronica)\n";
        cout << "2. Agregar AutoParte (Automotriz)\n";
        cout << "3. Agregar Juego Digital (Entretenimiento)\n";
        cout << "4. Mostrar Todos los Registros\n";
        cout << "5. Buscar Producto por ID\n";
        cout << "6. Eliminar Producto por ID\n";
        cout << "7. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        if (opcion == 1) {
            Producto p;
            cout << "Ingrese ID (Debe iniciar con COD): ";
            cin >> p.id;
            if (!validarPrefijo(p.id) || existeID(listaProductos, p.id)) {
                cout << "Error: ID invalido o duplicado.\n";
            } else {
                cout << "Nombre: "; cin.ignore(); getline(cin, p.nombre);
                cout << "Marca: "; getline(cin, p.marca);
                cout << "Voltaje: "; cin >> p.voltaje;
                cout << "Stock: "; cin >> p.stock;
                GenericService<Producto>::agregar(listaProductos, p);
            }
        }
        else if (opcion == 2) {
            AutoParte a;
            cout << "Ingrese ID (Debe iniciar con COD): ";
            cin >> a.id;
            if (!validarPrefijo(a.id) || existeID(listaAutos, a.id)) {
                cout << "Error: ID invalido o duplicado.\n";
            } else {
                cout << "Pieza: "; cin.ignore(); getline(cin, a.pieza);
                cout << "Para Auto: "; getline(cin, a.modeloAuto);
                cout << "Precio: "; cin >> a.precio;
                cout << "Garantia: "; cin.ignore(); getline(cin, a.garantia);
                GenericService<AutoParte>::agregar(listaAutos, a);
            }
        }
        else if (opcion == 3) {
            JuegoDigital j;
            cout << "Ingrese ID (Debe iniciar con COD): ";
            cin >> j.id;
            if (!validarPrefijo(j.id) || existeID(listaJuegos, j.id)) {
                cout << "Error: ID invalido o duplicado.\n";
            } else {
                cout << "Titulo: "; cin.ignore(); getline(cin, j.titulo);
                cout << "Plataforma: "; getline(cin, j.plataforma);
                cout << "Tamaño (GB): "; cin >> j.tamanoGB;
                cout << "Desarrollador: "; cin.ignore(); getline(cin, j.desarrollador);
                GenericService<JuegoDigital>::agregar(listaJuegos, j);
            }
        }
        else if (opcion == 4) {
            cout << "\n--- REGISTROS DE ELECTRONICA ---\n";
            GenericService<Producto>::mostrar(listaProductos);
            cout << "\n--- REGISTROS AUTOMOTRICES ---\n";
            GenericService<AutoParte>::mostrar(listaAutos);
            cout << "\n--- REGISTROS DE VIDEOJUEGOS ---\n";
            GenericService<JuegoDigital>::mostrar(listaJuegos);
        }
        else if (opcion == 5) {
            cout << "Ingrese el ID a buscar en Electronica: ";
            cin >> idBuscar;
            GenericService<Producto>::buscar(listaProductos, idBuscar);
        }
        else if (opcion == 6) {
            cout << "Ingrese el ID a eliminar en Electronica: ";
            cin >> idBuscar;
            GenericService<Producto>::eliminar(listaProductos, idBuscar);
        }

    } while(opcion != 7);

    return 0;
}