/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.h to edit this template
 */

/* 
 * File:   ICTRL.h
 * Author: Juanpi
 *
 * Created on 24 June 2025, 19:20
 */

#include <cstdlib>
#include <iostream>
#include "string"
#include <set>
#include <map>

#ifndef ICTRL_H
#define ICTRL_H

#include "comentario.h"

using namespace std;
class ICTRL {
protected:
    ICTRL() {}
public:
    
		//virtual map<int, string> listarNick() = 0;
		virtual bool listarComentariosDeUsuario(string nicknameUsuarioSeleccionado) = 0;
		//virtual void responder(int id, string txt) = 0;
		virtual void ListarProd(string nomProd) = 0;
		virtual bool ListarProdV(string nickname) = 0;
		virtual void SeleccionProductos() = 0;
		virtual bool listarProductos() = 0;
		//virtual void mostrarDataProducto(int codigo) = 0;
		virtual void ListarPromociones() = 0;
		virtual void verPromo(string nombre) = 0;
		virtual void altaCompra(string nickname)= 0;
		virtual bool crearVendedor(string nickname, string contrasenia, string fechaNac, int rut) = 0;
		virtual bool crearCliente(string nickname, string contrasenia, string fechaNac, string direccion, string ciudad) = 0;
		virtual void altaPromo(string nickname) = 0;
		virtual void EliminarComentario() = 0;
		virtual bool ListarComentarios() = 0;
		//virtual map<int, string> mostrarNombreClientes() = 0;
		//virtual void SeleccionarCliente(int idcliente) = 0;
		//virtual map<int, string> MostrarProductos() = 0;
		virtual void expedienteUsuario(string nickname) = 0;
		virtual void EnviadoDeCompra(string nomProd, string nickname) = 0;
		virtual bool existeUsuarioC(string nickname) = 0;
		virtual bool existeUsuarioV(string nickname) = 0;
		virtual void listarUsuarios() = 0;
		virtual void altaProducto(string nickname) = 0;
		virtual void confirmarAlta() = 0;
		virtual std::set<string *> listarVendedores() = 0;
		virtual std::set<string *> listarClientes() = 0;
		virtual void seleccionarComentario() = 0;
		virtual void altaRespuesta() = 0;
		
		virtual float calcularMonto() = 0;
		virtual void seleccionarProducto() = 0;
		virtual void altaComentario() = 0;
		
		virtual void setUsuarioActual(string nick) = 0;
		
		virtual bool listarProductosConEnviosPendientes(string nickname) = 0;
		virtual void listarComprasPendientesDeProducto(string nombreProd) = 0;
		
		virtual void setModoTest(bool estado) = 0;

private:

};

#endif /* ICTRL_H */

