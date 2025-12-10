/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   comentario.cpp
 * Author: Juanpi
 * 
 * Created on 24 June 2025, 19:55
 */

#include "comentario.h"

#include "ICollection/interfaces/IKey.h"
#include "ICollection/Integer.h"
#include "ICollection/collections/OrderedDictionary.h"
#include "ICollection/String.h"

int comentario::siguienteId = 1;

comentario::comentario(string texto, string autor){
    this->autor = autor;
    this->idCom = siguienteId++;
    this->texto = texto;
    this->respuestas = new OrderedDictionary();
}
comentario::~comentario() {
    delete respuestas;
}
void comentario::agregarRespuesta(comentario* c) {
    IKey* key = new Integer(c->getID());
    respuestas->add(key, c);
}
string comentario::getAutor(){
    return autor;
}

IDictionary* comentario::getRespuestas() {
    return respuestas;
}

int comentario::getID(){
    return idCom;
}
string comentario::getTexto(){
    return texto;
}
string comentario::getFecha(){
    return fecha;
}



