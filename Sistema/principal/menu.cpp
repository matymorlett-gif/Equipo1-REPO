#include <iostream>
#include "menu.h"
#include "../services/ProductoService.h"
#include "../models/Producto.h"
#include <vector>
using namespace std;
void mostrarMenu(vector<Producto>& productos){
    cout << "----Menu Principal----" << endl;
    cout << "1. Agregar Producto" << endl;
    cout << "2. Mostrar Productos" << endl;
    cout << "3. Eliminar Producto" << endl;
    cout << "4. Salir" << endl;
    cout << "Seleccione una opcion: ";
    int opcion;
    cin >> opcion;
    elegirOpcion(opcion, productos);
}
void elegirOpcion(int opcion, vector<Producto>& productos){
    switch (opcion)
    {
    case 1: 
        ProductoService::agregarProducto(productos);
        mostrarMenu(productos);
        break;
    case 2:
        ProductoService::mostrarProductos(productos);
        mostrarMenu(productos);
        break;
    case 3:
        cout << "Ingrese el ID del producto a eliminar: ";
        int id;
        cin >> id;
        ProductoService::eliminarProducto(productos, id);
        mostrarMenu(productos);
        break;
    case 4:
        cout << "Saliendo..." << endl;
        break;
    default:
        cout << "Opcion no valida" << endl;
        mostrarMenu(productos);
        break;
    }
}