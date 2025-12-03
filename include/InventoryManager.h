#ifndef INVENTORYMANAGER_H
#define INVENTORYMANAGER_H

#include <vector>
#include <string>
#include "Component.h"

class InventoryManager {
private:
    std::vector<Component> inventario;

public:
    InventoryManager();

    void agregarComponente(const Component& componente);
    bool eliminarComponente(const std::string& nombre);
    bool actualizarCantidad(const std::string& nombre, int nuevaCantidad);
    bool actualizarPrecio(const std::string& nombre, float nuevoPrecio);

    void listarInventario() const;
    float calcularValorTotal() const;

    bool generarReporte(const std::string& filename) const;
};

#endif
