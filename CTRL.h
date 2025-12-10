/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.h to edit this template
 */

/* 
 * File:   CTRL.h
 * Author: Juanpi
 *
 * Created on 24 June 2025, 19:28
 */

#include "ICTRL.h"
#include <cstdlib>
#include <iostream>
#include "string"
#include <string>
#include <set>
#include <limits>

#include "ICollection/interfaces/IKey.h"
#include "ICollection/Integer.h"
#include "ICollection/collections/OrderedDictionary.h"
#include "ICollection/String.h"



#ifndef CTRL_H
#define CTRL_H

#include "usuario.h"
#include "cliente.h"
#include "producto.h"
#include "promocion.h"
#include "compra.h"
#include "comentario.h"

#include <ctime>

using namespace std;

class CTRL : public ICTRL {
public:
    static CTRL* getInstancia();
 //map<int, string> listarNick() ;
 bool listarComentariosDeUsuario(string nicknameUsuarioSeleccionado);
 //void responder(int id, string txt) ;
 void ListarProd(string nomProd) ;
 bool ListarProdV(string nickname);
 void SeleccionProductos() ;
 bool listarProductos() ;
 //void mostrarDataProducto(int codigo) ;
 void ListarPromociones() ;
 void verPromo(string nombre) ;
 void altaCompra(string nickname);
 bool crearVendedor(string nickname, string contrasenia, string fechaNac, int rut) ;
 bool crearCliente(string nickname, string contrasenia, string fechaNac, string direccion, string ciudad) ;
 void altaPromo(string nickname) ;
 void EliminarComentario() ;
 bool ListarComentarios() ;
 //map<int, string> mostrarNombreClientes() ;
 //void SeleccionarCliente(int idcliente) ;
 //map<int, string> MostrarProductos() ;
 void expedienteUsuario(string nickname);
 void EnviadoDeCompra(string nomProd, string nickname);
 bool existeUsuarioC(string nickname);
 bool existeUsuarioV(string nickname);
 void listarUsuarios();
 void altaProducto(string nickname);
 void confirmarAlta();
 std::set<string *> listarVendedores();
 std::set<string *> listarClientes();
 void seleccionarComentario();
 void altaRespuesta();
 
 float calcularMonto();
 void seleccionarProducto();
 void altaComentario();
 
 void setUsuarioActual(string nick);

 bool listarProductosConEnviosPendientes(string nickname);
 void listarComprasPendientesDeProducto(string nombreProd);
 
 void setModoTest(bool estado);

private:
    
    bool cargarProductos;
    
    static CTRL* instancia;
    CTRL();
    IDictionary* clientes;
    IDictionary* vendedores;
    IDictionary* compras;
    IDictionary* promociones;
    IDictionary* productos;
    
    cliente *c;
    string tipoUsuario;
    string nickname;
    string contrasenia;
    string direccion;
    string ciudad;
    string fechaNac;
    int rut;
    
    string usuarioActual;
    
    comentario* comentarioElegido;
    string productoElegido;
    set<string *> productosElegidos;
    
   //map<string, usuario*> usuarios;
   //map<string, producto*> productos;
   //map<string, promocion*> promociones;
   //map<string, compra*> compras;
};

#endif /* CTRL_H */

