/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   Fabrica.cpp
 * Author: Juanpi
 * 
 * Created on 24 June 2025, 19:07
 */

#include "Fabrica.h"
#include "CTRL.h"

Fabrica::Fabrica(){

}

ICTRL* Fabrica::GetICtrl(){
    return (CTRL::getInstancia());
}

