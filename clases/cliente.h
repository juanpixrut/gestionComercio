/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.h to edit this template
 */

/* 
 * File:   cliente.h
 * Author: Juanpi
 *
 * Created on 24 June 2025, 19:53
 */

#include "usuario.h"

#include "ICollection/collections/OrderedDictionary.h"
#include "ICollection/interfaces/ICollectible.h"

#ifndef CLIENTE_H
#define CLIENTE_H

#include <cstdlib>
#include <iostream>
#include "string"
#include <set>
#include <map>

using namespace std;

class cliente : public usuario {
public:
    cliente(string nickname, string contrasenia, string fechaNac, string direccion, string ciudad);
    virtual~cliente();
    string getNickname();
    string getDireccion();
    string getciudadResidencia();
    string getfechaNac();
private:
    string direccion;
    string ciudadResidencia;
    string fechaNac;
};

#endif /* CLIENTE_H */

