/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.h to edit this template
 */

/* 
 * File:   comentario.h
 * Author: Juanpi
 *
 * Created on 24 June 2025, 19:55
 */

#include <cstdlib>
#include <iostream>
#include "string"
#include <set>
#include <map>

#include "ICollection/interfaces/OrderedKey.h"
#include "ICollection/interfaces/ICollectible.h"
#include "ICollection/interfaces/IKey.h"
#include "ICollection/Integer.h"
#include "ICollection/collections/OrderedDictionary.h"
#include "ICollection/String.h"

using namespace std;

#ifndef COMENTARIO_H
#define COMENTARIO_H

class comentario : public ICollectible {
public:
    comentario(string texto, string autor);
    virtual ~comentario();
    int getID();
    string getTexto();
    string getFecha();
    void agregarRespuesta(comentario* c); 
    IDictionary* getRespuestas();
    string getAutor();

    //DataComentario getDataComentario();
private:
    static int siguienteId;
    string autor;
    int idCom;
    string texto;
    string fecha;
    IDictionary* respuestas;
    //producto* producto;
};

#endif /* COMENTARIO_H */

