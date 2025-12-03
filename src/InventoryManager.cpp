
#include "InventoryManager.h"
#include <iostream>
#include <fstream>
using namespace std;

InventoryManager::InventoryManager() {}

void InventoryManager::agregarComponente(const Component& componente) {
    inventario.push_back(componente);
    cout << "Componente agregado: " << componente.getNombre() << endl;
}

bool InventoryManager::eliminarComponente(const string& nombre) {
    for (auto it = inventario.begin(); it != inventario.end(); ++it) {
        if (it->getNombre() == nombre) {
            inventario.erase(it);
            cout << "Componente eliminado: " << nombre << endl;
            return true;
        }
    }
    return false;
}

bool InventoryManager::actualizarCantidad(const string& nombre, int nuevaCantidad) {
    for (auto& c : inventario) {
        if (c.getNombre() == nombre) {
            c.setCantidad(nuevaCantidad);
            cout << "Cantidad actualizada para " << nombre << endl;
            return true;
        }
    }
    return false;
}

bool InventoryManager::actualizarPrecio(const string& nombre, float nuevoPrecio) {
    for (auto& c : inventario) {
        if (c.getNombre() == nombre) {
            c.setPrecio(nuevoPrecio);
            cout << "Precio actualizado para " << nombre << endl;
            return true;
        }
    }
    return false;
}

void InventoryManager::listarInventario() const {
    cout << "\n=== Inventario Actual ===\n";
    for (const auto& c : inventario) {
        cout << "Componente: " << c.getNombre() 
             << " | Precio: $" << c.getPrecio() 
             << " | Cantidad: " << c.getCantidad() 
             << endl;
    }
}

float InventoryManager::calcularValorTotal() const {
    float total = 0;
    for (const auto& c : inventario) {
        total += c.getPrecio() * c.getCantidad();
    }
    return total;
}

bool InventoryManager::generarReporte(const string& filename) const {
    ofstream file(filename);
    if (!file.is_open()) return false;

    file << "Reporte de Inventario\n\n";
    for (const auto& c : inventario) {
        file << c.getNombre() 
             << "\tPrecio: $" << c.getPrecio()
             << "\tCantidad: " << c.getCantidad()
             << "\tTotal: $" << c.getPrecio() * c.getCantidad()
             << "\n";
    }

    file << "\nValor total del inventario: $" << calcularValorTotal();
    file.close();
    return true;
}
