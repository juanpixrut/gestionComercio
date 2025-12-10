/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   promocion.cpp
 * Author: Juanpi
 * 
 * Created on 24 June 2025, 19:54
 */

#include "promocion.h"

#include "ICollection/interfaces/IKey.h"
#include "ICollection/Integer.h"
#include "ICollection/collections/OrderedDictionary.h"
#include "ICollection/String.h"

promocion::promocion(string nombre, string descripcion, string fechaVencimiento){
    this->nombre = nombre;
    this->descripcion = descripcion;
    this->fechaVencimiento = fechaVencimiento;
    this->productos = new OrderedDictionary();
}

void promocion::agregarProductos(producto* prod){
 //string nom = prod->getNombre();
 //OrderedKey *nuevaK = new String(nom);
    IKey* k = new String(prod->getNombre());
 productos->add(k, prod);
}
string promocion::getNombre(){
    return nombre;
}
string promocion::getNombreVendedor() const{
    return nombreVendedor;
}
void promocion::setNombreVendedor(string nick){
    nombreVendedor = nick;
}
    string promocion::getDescripcion(){
        return descripcion;
    }
    string promocion::getfechaVencimiento(){
        return fechaVencimiento;
    }
     /*void promocion::getProductos(){
         IIterator* it = productos->getIterator();
         while(it->hasCurrent()){
             producto* prod = dynamic_cast<producto*>(it->getCurrent());
             if(prod != nullptr){
             cout <<"Producto: ";
             cout <<"Codigo: "<< prod->getCodigo() << endl;
             cout <<"Nombre: "<< prod->getNombre() << endl;
             cout <<"Precio: "<< prod->getPrecio() << endl;
             cout <<"Stock: "<< prod->getStock() << endl;
             cout <<"Descripcion: "<< prod->getDescripcion() << endl;
             cout <<"Categoria: "<< prod->getCategoria() << endl;
             }
             it->next();
         }
    }
      */
     IDictionary* promocion::getProductos(){
     return this->productos;
     }
     
     