/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.h to edit this template
 */

/* 
 * File:   usuario.h
 * Author: Juanpi
 *
 * Created on 24 June 2025, 19:52
 */

#ifndef USUARIO_H
#define USUARIO_H

#include <cstdlib>
#include <iostream>
#include "string"
#include <set>
#include <map>

#include "ICollection/interfaces/OrderedKey.h"
#include "ICollection/interfaces/ICollectible.h"

using namespace std;

class usuario : public ICollectible{
public:
    virtual ~usuario() {}
protected:
    string nickname;
    string password;
};

#endif /* USUARIO_H */

