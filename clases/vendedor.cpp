/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   vendedor.cpp
 * Author: Juanpi
 * 
 * Created on 24 June 2025, 19:53
 */

#include "vendedor.h"

#include "ICollection/interfaces/IKey.h"
#include "ICollection/Integer.h"
#include "ICollection/collections/OrderedDictionary.h"
#include "ICollection/String.h"

#include "producto.h"   
#include "promocion.h"

vendedor::vendedor(string nickname, string contrasenia, string fechaNac, int rut){
    this->nickname = nickname;
    this->password = contrasenia;
    this->fechaNac = fechaNac;
    this->codigoRUT = rut;
    this->productos = new OrderedDictionary();
    this->promociones = new OrderedDictionary();
}
vendedor::~vendedor(){

}
string vendedor::getNickname(){
    return nickname;
}
string vendedor::getfechaNac(){
    return fechaNac;
}
int vendedor::getCodRut(){
    return codigoRUT;
}
IDictionary* vendedor::getProductos(){
    return productos;
}
void vendedor::agregarProducto(producto* prod){
    //IKey* nuevaK = new String(k);
    string nom = prod->getNombre();
    OrderedKey *nuevaK = new String(nom);
    productos->add(nuevaK, prod);
}
void vendedor::agregarPromociones(promocion* prom){
    string nom = prom->getNombre();
    OrderedKey *nuevaK = new String(nom);
    promociones->add(nuevaK, prom);
}

//OrderedKey *nuevakey = new String(nickname);
//cliente *nuevo = new cliente(nickname, contrasenia, fechaNac, direccion, ciudad);
//clientes->add(nuevakey, nuevo);