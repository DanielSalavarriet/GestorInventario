#include <iostream>
#include "Component.h"
#include "InventoryManager.h"

using namespace std;

int main() {
    InventoryManager gestor;

    // Agregar componentes
    gestor.agregarComponente(Component("Resistencia 10kΩ", 200, 150));
    gestor.agregarComponente(Component("Capacitor 100uF", 350, 80));
    gestor.agregarComponente(Component("Transistor BC548", 500, 120));

    // Mostrar inventario inicial
    gestor.listarInventario();

    // Actualizar datos
    gestor.actualizarCantidad("Capacitor 100uF", 100);
    gestor.actualizarPrecio("Transistor BC548", 550);

    // Eliminar un componente
    gestor.eliminarComponente("Resistencia 10kΩ");

    // Mostrar inventario actualizado
    gestor.listarInventario();

    // Valor total
    cout << "\nValor total del inventario: $" << gestor.calcularValorTotal() << endl;

    // Generar reporte
    if (gestor.generarReporte("reporte_inventario.txt")) {
        cout << "Reporte generado correctamente: reporte_inventario.txt\n";
    } else {
        cout << "Error al generar el reporte\n";
    }

    return 0;
}
