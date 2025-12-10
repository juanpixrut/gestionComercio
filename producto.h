/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.h to edit this template
 */

/* 
 * File:   producto.h
 * Author: Juanpi
 *
 * Created on 24 June 2025, 19:54
 */

#ifndef PRODUCTO_H
#define PRODUCTO_H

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

class vendedor;
class promocion;
class comentario;

class producto : public ICollectible{ //puse como ICollectible y el destruictor virtual {}
public:
    producto(int codigo, string nombre, float precio, int stock, string descripcion, string categoria);
    virtual~producto() {}
    string getNombre();
    int getCodigo();
    int getStock();
    float getPrecio();
    string getDescripcion();
    string getCategoria();
    IDictionary* getComentarios();
    //dataProducto getDataProducto();
    void listarCom();
    producto* getProducto();
    void agregoVendedor(vendedor* v);
    string getNomVendedor();
    void agregoComentario(comentario* comentario);
    void listoComentarios();
    
    bool getEnviado();
    void setEnviado(bool enviado);
    void marcarComoEnviado();
    
private:
    int codigo;
    int stock;
    float precio;
    string nombre;
    string descripcion;
    string categoria;
    vendedor* vend; 
    promocion* promoAsociada; //pertenece a una promocion //cambie nombre promocion a promoAsociada
    IDictionary* comentarios;
    
    bool enviado;
    
//    compra* compra;
};

#endif /* PRODUCTO_H */
