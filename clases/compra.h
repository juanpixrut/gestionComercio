/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.h to edit this template
 */

/* 
 * File:   compra.h
 * Author: Juanpi
 *
 * Created on 24 June 2025, 19:55
 */

#ifndef COMPRA_H
#define COMPRA_H

#include <cstdlib>
#include <iostream>
#include "string"
#include <set>
#include <map>

#include "producto.h"

#include "ICollection/interfaces/OrderedKey.h"
#include "ICollection/interfaces/ICollectible.h"
#include "ICollection/interfaces/IKey.h"
#include "ICollection/Integer.h"
#include "ICollection/collections/OrderedDictionary.h"
#include "ICollection/String.h"

using namespace std;

class cliente;

class compra : public ICollectible {
public:
    compra(string fechaCompra, float montoFinal, cliente* cli);
    void agregarProductos(producto* prod);
    int getID();
    bool tieneProductoNoEnviado(string nombre);
    cliente* getCliente();
    string getfechaCompra();
    bool marcarProductoComoEnviado(string nombreProd);
    IDictionary* getProductos();

    //DataProducto getDatos();
private:
    static int siguienteId;
    int idCompra;
    string fechaCompra;
    float montoFinal; 
    IDictionary* productos;
    cliente* clienteCompra;

};

#endif /* COMPRA_H */



