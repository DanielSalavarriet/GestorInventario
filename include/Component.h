#ifndef COMPONENT_H
#define COMPONENT_H

#include <string>

/**
 * @brief Clase base que representa un componente genérico del inventario
 */
class Component {
protected:
    std::string nombre;
    int cantidad;
    float precio;

public:
    Component(const std::string& nombre, int cantidad, float precio);

    // Getters
    std::string getNombre() const;
    int getCantidad() const;
    float getPrecio() const;

    // Setters
    void setCantidad(int nuevaCantidad);
    void setPrecio(float nuevoPrecio);

    virtual std::string toString() const;
};

#endif
