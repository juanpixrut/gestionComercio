/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   producto.cpp
 * Author: Juanpi
 * 
 * Created on 24 June 2025, 19:54
 */

#include "producto.h"

#include "ICollection/interfaces/IKey.h"
#include "ICollection/Integer.h"
#include "ICollection/collections/OrderedDictionary.h"
#include "ICollection/String.h"
#include "vendedor.h"
#include "comentario.h"

#include <string>

producto::producto(int codigo, string nombre, float precio, int stock, string descripcion, string categoria){
    this->codigo = codigo;
    this->nombre = nombre;
    this->precio = precio;
    this->stock = stock;
    this->descripcion = descripcion;
    this->categoria = categoria;
    this->comentarios = new OrderedDictionary();
}

void producto::agregoVendedor(vendedor* v) {
    this->vend = v;
}
void producto::agregoComentario(comentario* comentario){
    int idCom = comentario->getID();
    string strID = to_string(idCom);
    IKey * k = new String(strID);
    comentarios->add(k, comentario);
}
string producto::getNomVendedor(){
    string nom = vend->getNickname();
    return nom;
}
    void producto::listoComentarios() {
    IIterator* it = comentarios->getIterator();
    bool hayComentarios = false;

    while (it->hasCurrent()) {
        comentario* com = dynamic_cast<comentario*>(it->getCurrent());
        if (com != nullptr) {
            hayComentarios = true;
            // Mostrar comentario principal
            cout << "ID: " << com->getID() << endl;
            cout << "Texto: " << com->getTexto() << endl;
            cout << "Fecha: " << com->getFecha() << endl;
            cout << "--------------------------" << endl;

            // Mostrar respuestas si existen
            IDictionary* respuestas = com->getRespuestas();
            if (respuestas != nullptr && !respuestas->isEmpty()) {
                IIterator* itResp = respuestas->getIterator();
                while (itResp->hasCurrent()) {
                    comentario* resp = dynamic_cast<comentario*>(itResp->getCurrent());
                    if (resp != nullptr) {
                        // Mostrar respuesta identada
                        cout << "    '- ID: " << resp->getID() << endl;
                        cout << "    '- Texto: " << resp->getTexto() << endl;
                        cout << "    '- Fecha: " << resp->getFecha() << endl;
                        cout << "    --------------------------" << endl;
                    }
                    itResp->next();
                }
                delete itResp;
            }
        }
        it->next();
    }
    delete it;

    if (!hayComentarios) {
        cout << "No hay comentarios para este producto." << endl;
    }
}


    IDictionary* producto::getComentarios(){
        return comentarios;
    }


int producto::getCodigo(){
    return codigo;
}
string producto::getNombre(){
    return nombre;
}

    int producto::getStock(){
        return stock;
    }
    float producto::getPrecio(){
        return precio;
    }
    string producto::getDescripcion(){
        return descripcion;
    }
    string producto:: getCategoria(){
        return categoria;
    }
    bool producto::getEnviado() {
    return enviado;
}
    void producto::setEnviado(bool enviado) {
        this->enviado = enviado;
}
    