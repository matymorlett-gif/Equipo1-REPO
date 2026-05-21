#include <iostream>
#include "menu.h"
#include "../services/ProductoService.h"
#include "../models/Producto.h"
#include <vector>
using namespace std;
int main(){
    vector<Producto> productos;
    mostrarMenu(productos);
    return 0;
}