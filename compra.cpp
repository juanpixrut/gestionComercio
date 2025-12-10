/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   compra.cpp
 * Author: Juanpi
 * 
 * Created on 24 June 2025, 19:55
 */

#include "compra.h"

#include "ICollection/interfaces/IKey.h"
#include "ICollection/Integer.h"
#include "ICollection/collections/OrderedDictionary.h"
#include "ICollection/String.h"

int compra::siguienteId = 1;

int compra::getID(){
    return idCompra;
}

compra::compra(string fechaCompra, float montoFinal, cliente* cli){
    this->idCompra = siguienteId++;
    this->fechaCompra = fechaCompra;
    this->montoFinal = montoFinal;
    this->clienteCompra = cli;
    this->productos = new OrderedDictionary();

}

void compra::agregarProductos(producto* prod){
    string nom = prod->getNombre();
 OrderedKey *nuevaK = new String(nom);
 productos->add(nuevaK, prod);
}
bool compra::tieneProductoNoEnviado(string nombre){
IIterator* it = productos->getIterator();

    while (it->hasCurrent()) {
        producto* prod = dynamic_cast<producto*>(it->getCurrent());

        if (prod != nullptr && prod->getNombre() == nombre && !prod->getEnviado()) {
            delete it;
            return true; // hay al menos uno no enviado
        }

        it->next();
    }

    delete it;
    return false; // todos los productos con ese nombre ya fueron enviados o no hay
}
cliente* compra::getCliente(){
    return this->clienteCompra;
}
    string compra::getfechaCompra(){
    return this->fechaCompra;
    }
    bool compra::marcarProductoComoEnviado(string nombreProd) {
    IIterator* it = productos->getIterator();
    while (it->hasCurrent()) {
        producto* p = dynamic_cast<producto*>(it->getCurrent());
        if (p != nullptr && p->getNombre() == nombreProd && !p->getEnviado()) {
            p->setEnviado(true);
            delete it;
            return true;
        }
        it->next();
    }
    delete it;
    //cout << "Se marco como enviado el producto: " << nombreProd << endl;
    return false;
}
    IDictionary* compra::getProductos(){
        return this->productos;
    }


    


