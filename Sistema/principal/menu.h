#ifndef MENU_H
#define MENU_H
#include "../services/ProductoService.h"
#include "../models/Producto.h"
void mostrarMenu(std::vector<Producto>& productos);
void elegirOpcion(int opcion, std::vector<Producto>& productos);
#endif