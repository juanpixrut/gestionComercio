/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/main.cc to edit this template
 */

/* 
 * File:   main.cpp
 * Author: Juanpi
 *
 * Created on 24 June 2025, 18:44
 */

#include <iostream>
#include <cstdlib>
#include <string>
#include "ICTRL.h"
#include "Fabrica.h"
#include "CTRL.h"
#include <set>
#include <limits>

using namespace std;

/*
 * 
 */

void ingresarNum(int &num)
{
    while (true)
    {
        cin >> num;
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "(DEBE INGRESAR SOLO NUMEROS): ";
        }
        else
        {
            cin.clear();
            cin.ignore();
            return;
        }
    }
}

int main(int argc, char** argv) { //char** argv
    
    ICTRL* inter;
    Fabrica* fab;
    inter = fab->GetICtrl();
    
    int opcion;
    string decision;
    bool resultado;
    int codigo;
    
    string nomProd;
    string nickname;
    string password;
    string fechaNac;
    string direccion;
    string ciudad;
    int rut;
    
    string desea;
    string nom;
    
    bool hayPendientes;
    
    std::set<string *> vend; //para guardar aqui lo que retorne la funcion listarVendedores que devuelve un set de string con los nombres de vendedores
    std::set<string *> prod;
    
    std::set<string *> clie;
    
    inter->crearCliente("flor", "flor","19 12 2003" , "calle 10", "maldonado"); //creo un cliente
    inter->confirmarAlta(); 
    inter->crearVendedor("juan", "juan", "28 10 2002", 22); //creo un vendedor
    inter->confirmarAlta();
    
    inter->setModoTest(false);

    while (true) {
        system("cls");
		system("clear");
        cout << "\n--- Menu de Opciones ---\n";
        cout << "1. Alta de usuario\n";
        cout << "2. Listado de usuarios\n";
        cout << "3. Alta de producto\n";
        cout << "4. Consultar producto\n";
        cout << "5. Crear promocion\n";
        cout << "6. Consultar promocion\n";
        cout << "7. Realizar compra\n";
        cout << "8. Dejar comentario\n";
        cout << "9. Eliminar comentario\n";
        cout << "10. Enviar producto\n";
        cout << "11. Expediente de usuario\n";
        cout << "12. Salir\n";
        cout << "13. Cargar datos de prueba\n";
        cout << "Ingrese la opcion deseada: ";
        ingresarNum(opcion);

        switch (opcion) {
            case 1:
                system("cls");
				system("clear");
                cout <<"Ha seleccionado ingreso de usuario.\n\n";
                        
                cout << "ingrese el nickname.\n";
                getline(cin, nickname);
                if(inter->existeUsuarioC(nickname)){
                cout << "Usuario ya registrado como cliente.\n";
                cout << "Presiona cualquier tecla para continuar.\n";
                cin.get();
                break;
                }else if(inter->existeUsuarioV(nickname)){
                cout << "Usuario ya registrado como vendedor.\n";
                cout << "Presiona cualquier tecla para continuar.\n";
                cin.get();
                break;
                }
                cout << "Ingrese el password.\n";
                getline(cin, password);
                cout << "Ingrese la fecha de nacimiento.\n";
                getline(cin, fechaNac);
                cout << "Desea registrar un cliente o un vendedor? Escriba cliente o vendedor: " << endl;
                do{
                     getline(cin, decision);
                    if(decision == "cliente"){
                        cout << "Ingrese la direccion.\n";
						getline(cin, direccion);
                        cout << "Ingrese la ciudad.\n";
						getline(cin, ciudad);
                        resultado = inter->crearCliente(nickname, password, fechaNac, direccion, ciudad);
                        if(!resultado){
                            inter->confirmarAlta();
                            cout << "Presiona cualquier tecla para continuar.\n";
                            cin.get();
                        }
                    }else if(decision == "vendedor"){
                        cout << "Ingrese el rut.\n";
                        cin >> rut;
                        resultado = inter->crearVendedor(nickname, password, fechaNac, rut);
                        if(!resultado){
                            inter->confirmarAlta();
                            cout << "Presiona cualquier tecla para continuar.\n";
                            cin.get();
                        }
                    }else{
                        cout << "Opcion invalida, vuelve a ingresar" << endl;
                    }
                }while(decision!="cliente" && decision!="vendedor");
                break;

            case 2:
                system("cls");
				system("clear");
                cout <<"Ha seleccionado listado de usuarios.\n\n";
                inter->listarUsuarios();
                cout << "Presiona cualquier tecla para continuar.\n";
                cin.get();
                break;

            case 3:
                system("cls");
				system("clear");
                cout <<"Ha seleccionado alta de producto.\n\n";
                cout << "ingrese el nickname del vendedor asociado: ";
                getline(cin, nickname);
                //cout << "Buscando al vendedor con nickname: " << nickname << endl; //DEBUG
                    inter->altaProducto(nickname);
                    cout << "Presiona cualquier tecla para continuar.\n";
                cin.get();
                break;

            case 4:
                //listamos el codigo y nombre de  todos los productos
                //usuario selecciona uno
                //y ahi mostramos la info de ese producto
                system("cls");
				system("clear");
                cout <<"Ha seleccionado consultar producto.\n\n";
                resultado = inter->listarProductos();                                           
                if(resultado){
                //ahora selecciono uno
                    cout <<"Seleccione un producto digitando su nombre" << endl;
                    getline(cin, nomProd);
                //ahora muestro todo de ese producto
                inter->ListarProd(nomProd);                                                                      
                }
                cout << "Presiona cualquier tecla para continuar.\n";
                cin.get();
                break;

            case 5:
                system("cls");
				system("clear");
                cout <<"Ha seleccionado crear promocion.\n\n";
                //se ingresan los datos de la promocion
                
                //se lista el nickname de todos los vendedores y se selecciona uno //listarVendedores()
                cout << "Lista de vendedores: " << endl;
                vend = inter->listarVendedores();
                
                    cout << "Escribe el nickname del vendedor" << endl;
                    getline(cin, nickname);
                
                //se lista codigo y nombre de los productos asociados a ese vendedor y se seleccionan los productos que compondran la promo
                    cout << "Listando productos del vendedor: " << nickname <<endl;
                    if(inter->ListarProdV(nickname)){
                    //selecciona los productos de la promo
                    inter->SeleccionProductos(); //escribe los productos los  guardo en el CTRL para acceder luego y dar de alta abajo
                    //se da de alta la nueva promocion.
                    inter->altaPromo(nickname);
                    }else{
                    cout << "Este vendedor no tiene productos. No se puede crear una promocion." << endl;
                    }
                    cout << "Presiona cualquier tecla para continuar.\n";
                    cin.get();
                break;

            case 6:
                system("cls");
				system("clear");
                cout <<"Ha seleccionado consultar promocion.\n\n";
                //info de todas las promociones vigentes en el CTRL
                inter->ListarPromociones(); //hacerlo bool para que retorne si hay o no y poder seguir bien
                //si desea ingresa nombre promo y listamos los productos de esa promo
                cout << "¿Desea consultar los productos de una promo? (si/no)";
                getline(cin, desea);
                if(desea == "si" || desea == "SI"){
                cout << "Ingresa el nombre de la promocion: " << endl;
                    getline(cin, nom);
                    //ver promo que recibe el nom
                    inter->verPromo(nom);
                }
                 cout << "Presiona cualquier tecla para continuar.\n";
                 cin.get();
                break;

            case 7:
                system("cls");
				system("clear");
                cout <<"Ha seleccionado realizar compra.\n\n";
                //lista nickname de los clientes
                cout << "Lista de clientes: " << endl;
                clie = inter->listarClientes();
                //selecciona uno
                cout << "Escribe el nickname del cliente" << endl;
                    getline(cin, nickname);
                //lista todos los productos disponibles
                cout <<"Productos disponibles.\n";
                resultado = inter->listarProductos();                                            
                if(resultado){
                //pregunta si desea agregar productos a la compra
                    cout << "¿Desea agregar productos a la compra? (si/no)" << endl;
                    getline(cin, desea);
                    if(desea == "si" || desea == "SI"){
                    //ingresa codigo producto y la cantidad
                        inter->SeleccionProductos();
                    //los listamos antes de alta la compra
                        
                    //luego pide confirmar la compra y si dice que si la damos de alta
                        inter->altaCompra(nickname);
                    }
                    
                }
                 cout << "Presiona cualquier tecla para continuar.\n";
                 cin.get();
                break;

            case 8:
                system("cls");
				system("clear");
                cout <<"Ha seleccionado dejar comentario.\n\n"; //no esta implementado que se puedan responder a respuestas
                //listamos nicknames de todos los usuarios.   //si se quiere eso habria que no solo buscar en comentarios
                inter->listarUsuarios();                      //sino tambien en sus respuestas para elegir un id y a;adirlas a comentarios
                //selecciona uno.                             //embole al pedo 
                cout << "Selecciona un usuario." << endl;
                getline(cin, nickname);
                inter->setUsuarioActual(nickname);
                //listamos todos los productos
                resultado = inter->listarProductos();
                if(resultado){
                //selecciona uno //creamos seleccionarProducto()
                inter->seleccionarProducto(); //guardamos el nombre en una var en el CTRL
                //pregunta si quire hacer un comentario nuevo o responder a uno existente
                cout << "¿Desea hacer un comentario sobre el producto? (si/no)" << endl;
                getline(cin, desea);
                if(desea == "si" || desea == "SI"){
                //ingresa el texto y creamos
                    inter->altaComentario();
                }else{
                cout << "¿Desea responder a un comentario? (si/no)" << endl;
                getline(cin, desea);
                if(desea == "si" || desea == "SI"){
                //se listan los comentarios del producto seleccionado        
                    resultado = inter->ListarComentarios(); //del productoElegido esperando en el CTRL
                    if(resultado){
                     //selecciona uno y ingresa el texto de la respuesta
                    inter->seleccionarComentario();
                    inter->altaRespuesta();
                    }
                }
                }
                } 
                 cout << "Presiona cualquier tecla para continuar.\n";
                 cin.get();
                break;

            case 9:
                system("cls");
				system("clear");
                cout <<"Ha seleccionado eliminar comentario.\n\n";
                //listamos nicknames de todos los usuarios.
                inter->listarUsuarios();
                cout << "Selecciona un usuario." << endl;
                getline(cin, nickname);
                resultado = inter->listarComentariosDeUsuario(nickname);
                if(resultado){
                    inter->seleccionarComentario();
                    inter->EliminarComentario();
                }
                cout << "Presiona cualquier tecla para continuar.\n";
                cin.get();
                break;

            case 10:
                system("cls");
				system("clear");
                cout <<"Ha seleccionado enviar producto.\n\n";
                //listamos nickname de los vendedores
                cout << "Vendedores: " << endl;
                inter->listarVendedores();
                //selecciona uno
                cout << "Ingrese nickname del vendedor: ";
                getline(cin, nickname);
                //listamos productos de ese vendedor con al menos una compra pendiente de envio
                cout << "Productos del vendedor con compras pendientes de envio" << endl;
                hayPendientes = inter->listarProductosConEnviosPendientes(nickname);
                if(hayPendientes){
                //selecciona el producto
                cout << "Ingrese nombre del producto a enviar: ";
                getline(cin, nomProd);
                //listamos compras que tienen pendiente enviar ese producto
                inter->listarComprasPendientesDeProducto(nomProd);
                cout << "Ingrese nickname del cliente al que se le va a enviar el producto: ";
                getline(cin, nickname);
                inter->EnviadoDeCompra(nomProd, nickname);
                }
                //inter->marcarProductoComoEnviado(nombreProd, clienteNick);
                cout << "Presiona cualquier tecla para continuar.\n";
                cin.get();
                break;

            case 11:
                system("cls");
				system("clear");
                cout <<"Ha seleccionado expediente de usuario.\n\n";
                inter->listarUsuarios();
                cout << "Ingrese nickname del usuario: ";
                getline(cin, nickname);
                inter->expedienteUsuario(nickname);
                cout << "Presiona cualquier tecla para continuar.\n";
                cin.get();
                break;

            case 12:
                cout << "Gracias por usar el sistema! Hasta luego.\n\n";
                return 0;
                
            case 13:
                system("cls");
				system("clear");
                cout << "Cargando datos de prueba automaticos...\n\n";
                inter->setModoTest(true);

                // Clientes
                inter->crearCliente("flor", "flor", "19 12 2003", "maratea", "maldonado");
                inter->confirmarAlta();
                inter->crearCliente("sofi", "sofi123", "20 05 2004", "sarandi", "rocha");
                inter->confirmarAlta();

                // Vendedores
                inter->crearVendedor("juan", "juan", "28 10 2002", 22);
                inter->confirmarAlta();
                inter->crearVendedor("pepe", "pepe123", "15 08 1999", 33);
                inter->confirmarAlta();

                // Productos
                inter->altaProducto("juan"); 
                inter->altaProducto("juan");
                inter->altaProducto("juan");

                // Promocion
                inter->ListarProdV("juan");
                inter->SeleccionProductos(); // selecciona los productos que pusimos en altaProducto
                //inter->ListarProdV("juan");
                //cin.get();
                inter->altaPromo("juan");

                // Compras
                inter->SeleccionProductos(); // 
                inter->altaCompra("flor"); //no necesita nada mas los toma y agrega capaz sacar los cout nomas

                inter->SeleccionProductos(); // 
                inter->altaCompra("sofi");

                // Comentarios
                inter->setUsuarioActual("flor");
                inter->seleccionarProducto(); // Remera blanca
                inter->altaComentario(); // Muy comoda

                inter->setUsuarioActual("sofi");
                inter->seleccionarProducto(); // Termo Stanley
                inter->altaComentario(); // Mantiene el calor perfecto

                system("cls");
				system("clear");
                cout << "Datos cargados exitosamente.\n";
                cout << "Presiona cualquier tecla para continuar.\n";
                cin.get();
                inter->setModoTest(false);
                break;

            default:
                cout << "Opcion no valida. Intente nuevamente.\n\n";
                break;
        }
    }
    
    
    
    return 0;
}





