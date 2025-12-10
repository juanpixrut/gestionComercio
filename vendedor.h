/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.h to edit this template
 */

/* 
 * File:   vendedor.h
 * Author: Juanpi
 *
 * Created on 24 June 2025, 19:53
 */

#ifndef VENDEDOR_H
#define VENDEDOR_H

#include "usuario.h"
#include <cstdlib>
#include <iostream>
#include "string"
#include <set>
#include <map>



#include "ICollection/interfaces/IKey.h"
#include "ICollection/Integer.h"
#include "ICollection/collections/OrderedDictionary.h"
#include "ICollection/String.h"

using namespace std;

class producto;
class promocion;

class vendedor : public usuario {
public:
    vendedor(string nickname, string contrasenia, string fechaNac, int rut );
    virtual ~vendedor();
    string getNickname();
    string getfechaNac();
    int getCodRut();
    IDictionary* getProductos();
    void agregarProducto(producto* prod);
    void agregarPromociones(promocion* prom);
   // map<int, *producto> obtenerDataProducto();
private:
    int codigoRUT;
    string fechaNac;
   IDictionary* promociones; //promociones del vendedor
   IDictionary* productos; //productos del vendedor
};

#endif /* VENDEDOR_H */

