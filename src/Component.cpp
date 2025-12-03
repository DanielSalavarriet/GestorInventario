#include "../include/Component.h"
#include <sstream>

Component::Component(const std::string& nombre, int cantidad, float precio)
    : nombre(nombre), cantidad(cantidad), precio(precio) {}

std::string Component::getNombre() const { 
    return nombre; 
}

int Component::getCantidad() const { 
    return cantidad; 
}

float Component::getPrecio() const { 
    return precio; 
}

void Component::setCantidad(int nuevaCantidad) { 
    cantidad = nuevaCantidad; 
}

void Component::setPrecio(float nuevoPrecio) { 
    precio = nuevoPrecio; 
}

std::string Component::toString() const {
    std::stringstream ss;
    ss << "Nombre: " << nombre 
       << " | Cantidad: " << cantidad 
       << " | Precio: $" << precio;
    return ss.str();
}

