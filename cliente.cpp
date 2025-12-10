/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   cliente.cpp
 * Author: Juanpi
 * 
 * Created on 24 June 2025, 19:53
 */

#include "cliente.h"

cliente::cliente(string nickname, string contrasenia, string fechaNac, string direccion, string ciudad){
    this->nickname = nickname;
    this->password = contrasenia;
    this->fechaNac = fechaNac;
    this->direccion = direccion;
    this->ciudadResidencia = ciudad;
}
cliente::~cliente(){

}
string cliente::getNickname(){
    return nickname;
}

string cliente::getDireccion(){
    return direccion;
}
string cliente::getciudadResidencia(){
    return ciudadResidencia;
}
string cliente::getfechaNac(){
    return fechaNac;
}