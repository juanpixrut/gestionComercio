/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.h to edit this template
 */

/* 
 * File:   promocion.h
 * Author: Juanpi
 *
 * Created on 24 June 2025, 19:54
 */

#ifndef PROMOCION_H
#define PROMOCION_H

#include <cstdlib>
#include <iostream>
#include "string"
#include <set>
#include <map>

#include "ICollection/interfaces/OrderedKey.h"
#include "ICollection/interfaces/ICollectible.h"
#include "ICollection/interfaces/IKey.h"
#include "ICollection/Integer.h"
#include "ICollection/collections/OrderedDictionary.h"
#include "ICollection/String.h"

#include "producto.h"
#include "promocion.h"
#include "vendedor.h"

class vendedor;
class producto;

using namespace std;

class promocion : public ICollectible {
public:
    promocion(string nombre, string descripcion, string fechaVencimiento);
    void agregarProductos(producto* prod);
    virtual ~promocion() {}
    string getNombre();
    string getDescripcion();
    string getfechaVencimiento();
    //void getProductos();
    IDictionary* getProductos();
    string getNombreVendedor() const;
    void setNombreVendedor(string nickname);
private:
    string nombre;
    string descripcion;
    string fechaVencimiento;
    string nombreVendedor;
    vendedor* vendedorAsociado; //cambie nombre vendedor a vendedorAsociado
    IDictionary* productos;
};

#endif /* PROMOCION_H */

