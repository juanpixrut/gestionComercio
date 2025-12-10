/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/cppFiles/class.cc to edit this template
 */

/* 
 * File:   CTRL.cpp
 * Author: Juanpi
 * 
 * Created on 24 June 2025, 19:28
 */

#include "CTRL.h"
#include "producto.h"
#include "promocion.h"
#include "comentario.h"
#include "compra.h"

#include "ICollection/interfaces/IKey.h"
#include "ICollection/Integer.h"
#include "ICollection/collections/OrderedDictionary.h"
#include "ICollection/String.h"
#include "vendedor.h"
#include "cliente.h"



CTRL::CTRL(){ 
   this->clientes= new OrderedDictionary();
   this->vendedores= new OrderedDictionary();
   this->compras= new OrderedDictionary();
   this->promociones= new OrderedDictionary();
   this->productos= new OrderedDictionary();
}

CTRL* CTRL::instancia = nullptr;

CTRL* CTRL::getInstancia(){
    if(instancia == nullptr){
        instancia = new CTRL();
    }
    return instancia;
}
void CTRL::setModoTest(bool estado){
    this->cargarProductos = estado;
}

//map<int, string> CTRL::listarNick() {
//   
//}

//void CTRL::responder(int id, string txt) {
//    
//}

void CTRL::ListarProd(string nickname) {
     IIterator *it;
     it = productos->getIterator();
     while(it->hasCurrent()){
         producto* prod = dynamic_cast<producto*>(it->getCurrent());
         if(prod != nullptr && prod->getNombre() == nickname){
             cout <<"Producto: ";
             cout <<"Codigo: "<< prod->getCodigo() << "|";
             cout <<"Nombre: "<< prod->getNombre() << "|";
             cout <<"Precio: "<< prod->getPrecio() << "|";
             cout <<"Stock: "<< prod->getStock() << "|";
             cout <<"Descripcion: "<< prod->getDescripcion() << "|";
             cout <<"Categoria: "<< prod->getCategoria() << endl;
         }
         it->next();
     }

 
}
bool CTRL::ListarProdV(string nickname){
     IIterator *it;
     it = productos->getIterator();
     bool hayProductos = false;
     while(it->hasCurrent()){
         producto* prod = dynamic_cast<producto*>(it->getCurrent());
         if(prod != nullptr && prod->getNomVendedor() == nickname){
             hayProductos = true;
             cout <<"Producto: ";
             cout <<"Codigo: "<< prod->getCodigo() << "|";
             cout <<"Nombre: "<< prod->getNombre() << "|";
             cout <<"Precio: "<< prod->getPrecio() << "|";
             cout <<"Stock: "<< prod->getStock() << "|";
             cout <<"Descripcion: "<< prod->getDescripcion() << "|";
             cout <<"Categoria: "<< prod->getCategoria() << endl;
         }
         it->next();
     }
     if(!hayProductos){
         cout << "No hay productos registrados para este vendedor" << endl;
     }
     return hayProductos;
}

//void CTRL::mostrarDataProducto(int codigo) {
//    
//}

void CTRL::ListarPromociones() {
    IIterator *it;
    it = promociones->getIterator();
    bool hayPromociones = false;
    while(it->hasCurrent()){
        promocion* promo = dynamic_cast<promocion*>(it->getCurrent());
        if(promo != nullptr){
            hayPromociones = true;
    cout << "Nombre: " << promo->getNombre() << endl;
    cout << "Descripcion: " << promo->getDescripcion() << endl;
    cout << "Fecha vencimiento: " << promo->getfechaVencimiento() << endl;
        }
        it->next();
    }
    if(!hayPromociones){
        cout << "No hay promociones registradas." << endl;
    }
}

void CTRL::verPromo(string nombre) {
    IIterator* it = promociones->getIterator();
    bool hayPromociones = false;

    while (it->hasCurrent()) {
        promocion* promo = dynamic_cast<promocion*>(it->getCurrent());
        if (promo != nullptr && promo->getNombre() == nombre) {
            hayPromociones = true;

            // Mostrar datos de la promocion
            cout << "Nombre de la promocion: " << promo->getNombre() << endl;
            cout << "Descripcion: " << promo->getDescripcion() << endl;
            cout << "Fecha de vencimiento: " << promo->getfechaVencimiento() << endl;

            // Obtener productos
            IDictionary* productosPromo = promo->getProductos();
            if (productosPromo == nullptr || productosPromo->isEmpty()) {
                cout << "No hay productos en esta promocion." << endl;
            } else {
                cout << "Productos en la promocion:" << endl;
                IIterator* itProd = productosPromo->getIterator();
                while (itProd->hasCurrent()) {
                    producto* prod = dynamic_cast<producto*>(itProd->getCurrent());
                    if (prod != nullptr) {
                        cout << "- Codigo: " << prod->getCodigo()
                             << ", Nombre: " << prod->getNombre()
                             << ", Precio: $" << prod->getPrecio()
                             << ", Stock: " << prod->getStock()
                             << ", Categoria: " << prod->getCategoria() << endl;
                    }
                    itProd->next();
                }
                delete itProd;
            }
            break;  // Ya encontramos la promo
        }
        it->next();
    }
    delete it;

    if (!hayPromociones) {
        cout << "No hay promocion con ese nombre." << endl;
    }
}


bool CTRL::crearVendedor(string nickname, string contrasenia, string fechaNac, int rut) {
    OrderedKey *k = new String(nickname);
    ICollectible *encontro = vendedores->find(k);
    if (encontro == nullptr)
    {
         this->nickname = nickname;
        this->contrasenia = contrasenia;
        this->fechaNac = fechaNac;
        this->rut = rut;
        this->tipoUsuario = "vendedor";
    }
    delete k;
    return (encontro != NULL);
}

bool CTRL::crearCliente(string nickname, string contrasenia, string fechaNac, string direccion, string ciudad) {
    OrderedKey *k = new String(nickname);
    ICollectible *encontro = clientes->find(k);
    //depuracion
    if (encontro == nullptr)
    {
        this->nickname = nickname;
        this->contrasenia = contrasenia;
        this->fechaNac = fechaNac;
        this->direccion = direccion;
        this-> ciudad = ciudad;
        this->tipoUsuario = "cliente";
    }
    delete k;
    return (encontro != NULL);
    }
void CTRL::confirmarAlta(){
OrderedKey *nuevakey = new String(nickname);

if (clientes->find(nuevakey))
    {
        cout << "nickname ya registrado" << endl;
        delete nuevakey;
        return;
    }
    if (tipoUsuario == "cliente")
    {
        cliente *nuevo = new cliente(nickname, contrasenia, fechaNac, direccion, ciudad);

        //usuarios->add(nuevakey, nuevo);
        clientes->add(nuevakey, nuevo);
    }
    else if (tipoUsuario == "vendedor")
    {
        vendedor *nuevo = new vendedor(nickname, contrasenia, fechaNac, rut);

        //usuarios->add(nuevakey, nuevo);
        vendedores->add(nuevakey, nuevo);
    }
}

void CTRL::EliminarComentario() {
    if (comentarioElegido == nullptr) {
        cout << "No hay un comentario seleccionado para eliminar." << endl;
        return;
    }

    string idComentario = to_string(comentarioElegido->getID());
    bool eliminado = false;

    IIterator* itProd = productos->getIterator();
    while (itProd->hasCurrent()) {
        producto* prod = dynamic_cast<producto*>(itProd->getCurrent());
        if (prod != nullptr) {
            IDictionary* comentarios = prod->getComentarios();
            if (comentarios != nullptr) {
                IKey* key = new String(idComentario);
                if (comentarios->member(key)) {
                    comentarios->remove(key);
                    cout << "Comentario eliminado del producto: " << prod->getNombre() << endl;
                    eliminado = true;
                    delete key;
                    break;
                }
                delete key;
            }
        }
        itProd->next();
    }

    delete itProd;
    comentarioElegido = nullptr; // Limpio el puntero para que no quede apuntando a algo que ya no existe

    if (!eliminado) {
        cout << "No se encontro el comentario seleccionado en ningun producto." << endl;
    }
}

bool CTRL::ListarComentarios() { //del productoElegido guardado en el CTRL

    if (productoElegido.empty()) {
        cout << "No hay producto seleccionado." << endl;
        return false;
    }

    cout << "Comentarios del producto: " << productoElegido << endl;
    
    producto* prod = nullptr;
         IIterator* it = productos->getIterator();
         while (it->hasCurrent()) {
            producto* actual = dynamic_cast<producto*>(it->getCurrent());
            if (actual != nullptr && actual->getNombre() == productoElegido) {
                prod = actual;
                break;
            }
            it->next();
        }
         delete it;
         
         if(prod != nullptr){
             prod->listoComentarios();
             return true;
         }else{
         cout << "Ese producto no existe en el sistema." << endl;
         return false;
         }
}
void CTRL::seleccionarComentario(){
 if (productoElegido.empty()) {
        cout << "No hay producto seleccionado." << endl;
        return;
    }

    string idComStr;
    cout << "Ingrese el ID del comentario: ";
    getline(cin, idComStr);
    
    //busco el producto porque no guarde el producto guarde el nombre jeje
    IIterator *it = productos->getIterator();
    producto* prod = nullptr;
    
     while(it->hasCurrent()){
         producto* actual = dynamic_cast<producto*>(it->getCurrent());
         if(actual != nullptr && actual->getNombre() == productoElegido){
             prod = actual;
             break;
         }
         it->next();
     }
    
    if (prod == nullptr) {
        cout << "Error: el producto no existe." << endl;
        return;
    }

    // Creamos una clave de tipo String
    IKey* key = new String(idComStr);

    // Buscamos el comentario en el producto
    comentario* seleccionado = dynamic_cast<comentario*>(prod->getComentarios()->find(key));

    if (seleccionado != nullptr) {
        comentarioElegido = seleccionado; //getID si lo guardamos como int pero guardamos el comentario
        cout << "Comentario seleccionado correctamente (ID " << comentarioElegido->getID() << ")." << endl;
    } else {
        cout << "No se encontro un comentario con ese ID." << endl;
    }
}
void CTRL::altaRespuesta(){
if (comentarioElegido == nullptr) {
        cout << "No hay comentario seleccionado para responder." << endl;
        return;
    }

    string texto;
    cout << "Ingrese el texto de la respuesta: ";
    getline(cin, texto);

    // Crear el nuevo comentario de respuesta
    comentario* respuesta = new comentario(texto, usuarioActual);

    // Agregarlo como respuesta al comentario existente
    comentarioElegido->agregarRespuesta(respuesta);

    cout << "Respuesta agregada exitosamente al comentario ID " << comentarioElegido->getID() << endl;
}

//map<int, string> CTRL::mostrarNombreClientes() {
//  
//}

//void CTRL::SeleccionarCliente(int idcliente) {
//   
//}

//map<int, string> CTRL::MostrarProductos() {
//
//}

bool CTRL::existeUsuarioC(string nickname){
IKey *k = new String(nickname);
    bool m = false;
    m = clientes->member(k);
    delete k; 
    return m;
}
bool CTRL::existeUsuarioV(string nickname){
IKey *k = new String(nickname);
    bool m = false;
    m = vendedores->member(k);
    delete k;
    return m;
}

void CTRL::listarUsuarios(){
   if (clientes->isEmpty())
    {
        cout << "No hay clientes registrados." << endl;
    }
    IIterator *it;
    it = clientes->getIterator();
    while (it->hasCurrent())
    {
        string nombre = dynamic_cast<cliente *>(it->getCurrent())->getNickname();
        string fecha = dynamic_cast<cliente *>(it->getCurrent())->getfechaNac();
        string dir = dynamic_cast<cliente *>(it->getCurrent())->getDireccion();
        string ciu = dynamic_cast<cliente *>(it->getCurrent())->getciudadResidencia();

        // Mostrar los datos del cliente
            cout << "Clientes: " << endl;
            cout << "Nickname: " << nombre << endl;
            cout << "Fecha de Nacimiento: " << fecha << endl;
            cout << "Direccion: " << dir << endl;
            cout << "Ciudad: " << ciu << endl;
            cout << "----------------------------------------" << endl;
            
        it->next();
    }
    
    if (vendedores->isEmpty())
    {
        cout << "No hay vendedores registrados." << endl;
    }
    //IIterator *it;
    it = vendedores->getIterator();
    while (it->hasCurrent())
    {
        string nombre = dynamic_cast<vendedor *>(it->getCurrent())->getNickname();
        string fecha = dynamic_cast<vendedor *>(it->getCurrent())->getfechaNac();
        int rut = dynamic_cast<vendedor *>(it->getCurrent())->getCodRut();

        // Mostrar los datos del vendedor
            cout << "Vendedores: " << endl;
            cout << "Nickname: " << nombre << endl;
            cout << "Fecha de Nacimiento: " << fecha << endl;
            cout << "Rut: " << rut << endl;
            cout << "----------------------------------------" << endl;
            
        it->next();
    }
    

}
#include <stdio.h>
#include <string.h>
 void CTRL::altaProducto(string nickname){
    IIterator *it;
    it = vendedores->getIterator();
    vendedor* v = nullptr;
    string nick;
    while (it->hasCurrent()){
        v = dynamic_cast<vendedor*>(it->getCurrent());
        if(v!=nullptr){ //v->getNickname() == nickname){
            nick = v->getNickname();
            if(nick == nickname){ 
            break;
            }else{
                v = nullptr;
            }
        }
        it->next();
    }
    if (v == nullptr) {  // Si no se encontro el vendedor
        cout << "No se pudo encontrar el vendedor con el nickname: " << nickname << endl;
        return;  // Salir de la funcion si no encontramos el vendedor
    }else {
    //cout << "Vendedor encontrado: " << v->getNickname() << endl; //DEBUG
}
    
    if (this->cargarProductos) {
        producto* p1 = new producto(101, "mouse", 250.0, 10, "mouse logitech", "Accesorios");
        IKey* kp1 = new String(p1->getNombre());
        producto* p2 = new producto(102, "monitor", 250.0, 10, "monitor 27", "Accesorios");
        IKey* kp2 = new String(p2->getNombre());
        producto* p3 = new producto(103, "teclado", 250.0, 10, "teclado mecanico", "Accesorios");
        IKey* kp3 = new String(p3->getNombre());

        p1->agregoVendedor(v);
        v->agregarProducto(p1);
        
        p2->agregoVendedor(v);
        v->agregarProducto(p2);
        
        p3->agregoVendedor(v);
        v->agregarProducto(p3);

        
        
        productos->add(kp1, p1);
        productos->add(kp2, p2);
        productos->add(kp3, p3);
        return;
        cout << "Productos de prueba agregados automaticamente para " << v->getNickname() << endl;
       // return;
    }
    
    
    
     int codigo;
     string nomProd;
     float precio;
     int stock;
     string desc;
     string cat;
     if(v!=nullptr){
    cout << "Ingrese el nombre del producto: ";
    getline(cin, nomProd);
    cout << "Ingrese el codigo del producto: ";
    cin >> codigo;
    cout << "Ingrese el precio: ";
    cin >> precio;
    cout << "Ingrese el stock: ";
    cin >> stock;
    cin.ignore();  // Limpiar el buffer despues de cin
    cout << "Ingrese la descripcion del producto: ";
    getline(cin, desc); 
    cout << "Ingrese la categoria del producto: ";
    getline(cin, cat);
    
    producto* nuevoProducto = new producto(codigo, nomProd, precio, stock, desc, cat);
    nuevoProducto->agregoVendedor(v);
    //nuevoProducto->muestroVendedor();
    v->agregarProducto(nuevoProducto); //aca hay error (soluciono luego)
    
    
    IKey* nuevaK = new String(nomProd);
    productos->add(nuevaK, nuevoProducto);
    
    
    cout << "Producto agregado exitosamente.\n";
     }
    
 }
 bool CTRL::listarProductos(){
     if(productos->isEmpty()){
         cout << "No hay productos registrados." << endl;
         return false;
     }
     IIterator *it;
     it = productos->getIterator();
     
     while(it->hasCurrent()){
         producto* prod = dynamic_cast<producto*>(it->getCurrent());
         if(prod != nullptr){
             cout <<"Producto: ";
              cout <<"Codigo: "<< prod->getCodigo() << "|";
             cout <<"Nombre: "<< prod->getNombre() << endl;
         }else{
         cout << "Error: Producto no valido." << endl; 
         }
         it->next();
     }
     return true;
 }
 
 std::set<string *> CTRL::listarVendedores(){
     set<string *> vend;
 if (vendedores->isEmpty())
    {
        cout << "No hay vendedores registrados." << endl;
    }
    else
    {
        IIterator *it;
        it = vendedores->getIterator();
        while (it->hasCurrent())
        {
            std::string nombre = dynamic_cast<vendedor *>(it->getCurrent())->getNickname();
            vend.insert(&nombre);
            cout << nombre << endl;
            it->next();
        }
    }
    return vend;
 }
 std::set<string *> CTRL::listarClientes(){
     set<string *> clie;
 if (clientes->isEmpty())
    {
        cout << "No hay clientes registrados." << endl;
    }
    else
    {
        IIterator *it;
        it = clientes->getIterator();
        while (it->hasCurrent())
        {
            std::string nombre = dynamic_cast<cliente *>(it->getCurrent())->getNickname();
            clie.insert(&nombre);
            cout << nombre << endl;
            it->next();
        }
    }
    return clie;
 }
 void CTRL::seleccionarProducto(){ //guardo el producto en el CTRL para luego mandarle con comentario
 //guardo producto en el CTRL
     string nomProd;
     
     if(this->cargarProductos){
         nomProd = "mouse";
         productoElegido = nomProd;
         return;
     }
     
         cout << "Ingrese el nombre del producto" << endl;
         getline(cin, nomProd);
         bool existe = false;
         IIterator* it = productos->getIterator();
         while (it->hasCurrent()) {
            producto* prod = dynamic_cast<producto*>(it->getCurrent());
            if (prod != nullptr && prod->getNombre() == nomProd) {
                existe = true;
                break;
            }
            it->next();
        }
         if(existe){
             productoElegido = nomProd;
         }else{
         cout << "Ese producto no existe en el sistema." << endl;
         }
 }
 void CTRL::SeleccionProductos() {
     string desea;
     if (this->cargarProductos) {
         string* prod1 = new string("mouse");
         string* prod2 = new string("monitor");
         string* prod3 = new string("teclado");
      productosElegidos.insert(prod1);
      productosElegidos.insert(prod2);
      productosElegidos.insert(prod3);
      return;
    }
     
    //guardo los productos que quiera en el set de aca del CTRL
     string nomProd;
     
     char continuar = 'y';
     //va poniendo codigos de prod y agrego
     while(continuar == 'y' || continuar == 'Y'){
         cout << "Ingrese el nombre del producto" << endl;
         getline(cin, nomProd);
         bool existe = false;
         IIterator* it = productos->getIterator();
         while (it->hasCurrent()) {
            producto* prod = dynamic_cast<producto*>(it->getCurrent());
            if (prod != nullptr && prod->getNombre() == nomProd) {
                existe = true;
                break;
            }
            it->next();
        }
         if(existe){
         string* nuevoNombre = new string(nomProd);
         productosElegidos.insert(nuevoNombre);
         }else{
         cout << "Ese producto no existe en el sistema." << endl;
         }
         cout << "�Desea agregar otro producto? (si/no): ";
		 getline(cin, desea);
		 if(desea == "si" || desea == "SI"){
			 continuar = 'y';
		 }else{
			 continuar = 'n';
		 }
     }

}
 bool estaEnSet(string nombreBuscado, const set<string*>& productosElegidos) {
    for (string* ptr : productosElegidos) {
        if (*ptr == nombreBuscado) {
            return true;
        }
    }
    return false;
}
 void CTRL::altaPromo(string nickname) {
     string nombre;
     string descripcion;
     string fechaVencimiento;
     
     if (this->cargarProductos) {
        nombre = "promoTest";
        descripcion = "Promo de prueba";
        fechaVencimiento = "01/01/2030";
        promocion* nuevaPromo = new promocion(nombre, descripcion, fechaVencimiento);
         // Buscar vendedor
    vendedor* vend = nullptr;
    IIterator* itVend = vendedores->getIterator();
    while (itVend->hasCurrent()) {
        vend = dynamic_cast<vendedor*>(itVend->getCurrent());
        if (vend != nullptr && vend->getNickname() == nickname) {
            break;
        }
        itVend->next();
    }
    delete itVend;
    // Agregar productos del set productosElegidos
    IIterator* itProd = productos->getIterator();
    while(itProd->hasCurrent()){
         producto* prod = dynamic_cast<producto*>(itProd->getCurrent());
         if(prod != nullptr){ //controlar que sea igual al nombre
         string nombreProd = prod->getNombre();
         if (estaEnSet(nombreProd, productosElegidos)) {
                // agregar el producto a la promo del vendedor
             nuevaPromo->agregarProductos(prod);
            }
         }
         itProd->next();
     }
    delete itProd;
    OrderedKey* keyPromo = new String(nombre);
     //promocion ya tengo no tengo q crear jeje
     nuevaPromo->setNombreVendedor(vend->getNickname());
     promociones->add(keyPromo, nuevaPromo);
     vend->agregarPromociones(nuevaPromo); //paso una key y la promocion
     cout << "Productos elegidos antes de crear promo:\n";
     productosElegidos.clear();
    return;
    }
     
    //busco en productos del CTRL y si son iguales a los del set los agrego a la promo del vendedor con nickname
    IIterator *it;
     it = productos->getIterator();
     
     //busco el vendedor con el nickname
     IIterator* it2;
     it2 = vendedores->getIterator();
     vendedor* vend;
     
     cout << "Nombre de la promocion: " << endl;
     getline(cin, nombre);
     cout << "Descripcion de la promocion: " << endl;
     getline(cin, descripcion);
     cout << "Fecha de vencimiento de la promocion: " << endl;
     getline(cin, fechaVencimiento);
     
     promocion* nuevaPromo = new promocion(nombre, descripcion, fechaVencimiento);
     nuevaPromo->setNombreVendedor(nickname);
     
     while(it2->hasCurrent()){
         vend = dynamic_cast<vendedor*>(it2->getCurrent());
         if(vend != nullptr && vend->getNickname() == nickname){
             //return; // esto NO, nunca llegaba al final porque se sale de la funcion gnrl
             break;
         }
         it2->next();
     }
     cout << "Productos elegidos:\n";
for (auto it = productosElegidos.begin(); it != productosElegidos.end(); ++it) {
    cout << "- " << **it << endl;  // Desreferenciás dos veces porque es un set de punteros a string
}

     while(it->hasCurrent()){
         producto* prod = dynamic_cast<producto*>(it->getCurrent());
         if(prod != nullptr){ //controlar que sea igual al nombre
         string nombreProd = prod->getNombre();
         if (estaEnSet(nombreProd, productosElegidos)) {
                // agregar el producto a la promo del vendedor
             nuevaPromo->agregarProductos(prod);
            }
         }
         it->next();
     }
     OrderedKey* keyPromo = new String(nombre);
     //promocion ya tengo no tengo q crear jeje
   
     promociones->add(keyPromo, nuevaPromo);
     //cout << "DEBUG: Se asigno la promo al vendedor " << nuevaPromo->getNombreVendedor() << endl; //DEBUG

     cout << "Se agrego la promocion: " << nuevaPromo->getNombre() << endl;
     
     cout << "Productos en la promocion:\n";
     IDictionary* productosPromo = nuevaPromo->getProductos();
     IIterator* itx = productosPromo->getIterator();
     string nom;
     while(itx->hasCurrent()){
         producto* prod = dynamic_cast<producto*>(itx->getCurrent());
         if(prod != nullptr){
             nom = prod->getNombre();
             cout << nom;
			 cout << endl;
         }
         itx->next();
     }
     

     vend->agregarPromociones(nuevaPromo); //paso una key y la promocion
productosElegidos.clear();

}

 //OrderedKey *nuevakey = new String(nickname);
 //promocion *nuevo = new cliente(nickname, contrasenia, fechaNac, direccion, ciudad);
 //clientes->add(nuevakey, nuevo);
 
 float CTRL::calcularMonto() {
    float total = 0.0;

    IIterator* it = productos->getIterator();

    while (it->hasCurrent()) {
        producto* prod = dynamic_cast<producto*>(it->getCurrent());
        if (prod != nullptr) {
            string nombreProd = prod->getNombre();
            //cout << "Productos incluidos: " << endl;
            // buscar si el nombre del producto esta en el set
            for (string* seleccionado : productosElegidos) {
                if (*seleccionado == nombreProd) {
                    cout << nombreProd << " | "; 
                    cout << "Precio: $" << prod->getPrecio() << endl;
                    total += prod->getPrecio();
                    //break; // ya lo encontramos, no sigas buscando
                }
            }
        }
        it->next();
    }

    return total;
}

#include <ctime>
#include <sstream>
#include <iomanip> // para setw y setfill
 
 void CTRL::altaCompra(string nickname){
    string fechaCompra;
    float montoFinal; 
    //busco en productos del CTRL y si son iguales a los del set los agrego a la compra del cliente con nickname
    IIterator *it;
     it = productos->getIterator();
     
     //busco el cliente con el nickname
     IIterator* it2;
     it2 = clientes->getIterator();
     cliente* clie;
     
	 time_t now = time(0);
	 tm* local = localtime(&now);
	 
	 std::ostringstream oss;
	 oss << std::setfill('0') << std::setw(2) << local->tm_mday << "/"
		 << std::setw(2) << local->tm_mon + 1 << "/" // ¡+1 porque enero es 0!
		 << (local->tm_year + 1900); // ¡+1900 porque el año es desde 1900!
	 
	 fechaCompra = oss.str();
	 
     montoFinal = calcularMonto();
      
     while(it2->hasCurrent()){
         clie = dynamic_cast<cliente*>(it2->getCurrent());
         if(clie != nullptr && clie->getNickname() == nickname){
             //return; // esto NO, nunca llegaba al final porque se sale de la funcion gnrl
             break;
         }
         it2->next();
     }
     
     compra* nuevaCompra = new compra(fechaCompra, montoFinal, clie);
     
     while(it->hasCurrent()){
         producto* prod = dynamic_cast<producto*>(it->getCurrent());
         if(prod != nullptr){ //controlar que sea igual al nombre
         string nombreProd = prod->getNombre();
         if (estaEnSet(nombreProd, productosElegidos)) {
                // agregar el producto a la compra
             prod->setEnviado(false);
             nuevaCompra->agregarProductos(prod);
            }
         }
         it->next();
     }
     OrderedKey* keyCompra = new String(to_string(nuevaCompra->getID()));
     compras->add(keyCompra, nuevaCompra);
     cout << "Se agrego la compra: " << nuevaCompra->getID() << endl;
     productosElegidos.clear();
 }
 void CTRL::setUsuarioActual(string nick) {
    usuarioActual = nick;
}

 void CTRL::altaComentario(){
     string texto;
     bool encontro = false;
     //aca ya tenemos en el CTRL el producto
     
     if(this->cargarProductos){
         texto = "Muy comoda";
         //creamos un comentario
     comentario* com = new comentario(texto, usuarioActual);
     
     //buscamos el producto con el nombre y le agregamos el comentario
     IIterator* it = productos->getIterator();
     producto* prod = dynamic_cast<producto*>(it->getCurrent());
     while(it->hasCurrent()){
         if(prod != nullptr && prod->getNombre() == productoElegido){
             encontro = true;
             break;
         }
         it->next();
     }
     return;
     }
     
     //ingresa texto
     cout << "Ingresa el texto: " << endl;
     getline(cin, texto);
     
     //creamos un comentario
     comentario* com = new comentario(texto, usuarioActual);
     
     //buscamos el producto con el nombre y le agregamos el comentario
     IIterator* it = productos->getIterator();
     producto* prod = dynamic_cast<producto*>(it->getCurrent());
     while(it->hasCurrent()){
         if(prod != nullptr && prod->getNombre() == productoElegido){
             encontro = true;
             break;
         }
         it->next();
     }
     if(encontro){
         prod->agregoComentario(com);
         cout << "se agrego el comentario al producto: " << prod->getNombre() << endl;
     }
 }
 bool CTRL::listarComentariosDeUsuario(string nicknameUsuarioSeleccionado) {
    bool hayComentarios = false;

    IIterator* itProductos = productos->getIterator();

    while (itProductos->hasCurrent()) {
        producto* prod = dynamic_cast<producto*>(itProductos->getCurrent());
        if (prod != nullptr) {
            IDictionary* comentarios = prod->getComentarios();
            if (comentarios != nullptr) {
                IIterator* itComentarios = comentarios->getIterator();

                while (itComentarios->hasCurrent()) {
                    comentario* com = dynamic_cast<comentario*>(itComentarios->getCurrent());
                    if (com != nullptr && com->getAutor() == nicknameUsuarioSeleccionado) {
                        hayComentarios = true;
                        cout << "Producto: " << prod->getNombre() << endl;
                        cout << "Comentario ID: " << com->getID() << endl;
                        cout << "Texto: " << com->getTexto() << endl;
                        cout << "------------------------" << endl;
                    }
                    itComentarios->next();
                }
                delete itComentarios;
            }
        }
        itProductos->next();
    }
    delete itProductos;

    if (!hayComentarios) {
        cout << "Este usuario no ha dejado comentarios." << endl;
    }
        return hayComentarios;
}
 bool CTRL::listarProductosConEnviosPendientes(string nickname) {
    IIterator* it = vendedores->getIterator();
    vendedor* vend = nullptr;

    while(it->hasCurrent()){
        vend = dynamic_cast<vendedor*>(it->getCurrent());
        if(vend != nullptr && vend->getNickname() == nickname){
            break;
        }
        it->next();
    }

    if (vend == nullptr) {
        cout << "Vendedor no encontrado." << endl;
        delete it;
        return false;
    }
    delete it;

    IDictionary* productosVend = vend->getProductos();
    IIterator* it2 = productosVend->getIterator();

    bool hay = false;
    while (it2->hasCurrent()) {
        producto* prod = dynamic_cast<producto*>(it2->getCurrent());
        if (prod != nullptr) {
            IIterator* itCompras = compras->getIterator();
            while (itCompras->hasCurrent()) {
                compra* c = dynamic_cast<compra*>(itCompras->getCurrent());
                if (c != nullptr && c->tieneProductoNoEnviado(prod->getNombre())) {
                    cout << "Producto: " << prod->getNombre() << " (Codigo: " << prod->getCodigo() << ")" << endl;
                    hay = true;
                    break;
                }
                itCompras->next();
            }
            delete itCompras;
        }
        it2->next();
    }
    delete it2;

    if (!hay)
        cout << "Este vendedor no tiene productos con compras pendientes de envio." << endl;

    return hay;
}

 void CTRL::listarComprasPendientesDeProducto(string nombreProd) {
    IIterator* it = compras->getIterator();
    int contador = 1;
    while (it->hasCurrent()) {
        compra* c = dynamic_cast<compra*>(it->getCurrent());
        if (c != nullptr && c->tieneProductoNoEnviado(nombreProd)) {
            cout << contador << ") Cliente: " << c->getCliente()->getNickname() << endl;
		    cout << " | Fecha: " << c->getfechaCompra() << endl;
        }
        it->next();
        contador++;
    }
    delete it;
}
 void CTRL::EnviadoDeCompra(string nombreProd, string clienteNick) {
    IIterator* it = compras->getIterator();
    while (it->hasCurrent()) {
        compra* c = dynamic_cast<compra*>(it->getCurrent());
        if (c != nullptr && c->getCliente()->getNickname() == clienteNick) {
            if (c->marcarProductoComoEnviado(nombreProd)) {
                cout << "Producto marcado como enviado correctamente." << endl;
                delete it;
                return;
            }
        }
        it->next();
    }
    delete it;
    cout << "No se encontro una compra del cliente con ese producto pendiente de envio." << endl;
}

 void CTRL::expedienteUsuario(string nickname) {
    cliente* c = nullptr;
    vendedor* v = nullptr;

    // Buscamos si es cliente
    IIterator* itC = clientes->getIterator();
    while (itC->hasCurrent()) {
        c = dynamic_cast<cliente*>(itC->getCurrent());
        if (c != nullptr && c->getNickname() == nickname) break;
        itC->next();
        c = nullptr;
    }
    delete itC;

    // Si no es cliente, buscamos si es vendedor
    if (c == nullptr) {
        IIterator* itV = vendedores->getIterator();
        while (itV->hasCurrent()) {
            v = dynamic_cast<vendedor*>(itV->getCurrent());
            if (v != nullptr && v->getNickname() == nickname) break;
            itV->next();
            v = nullptr;
        }
        delete itV;
    }

    if (c == nullptr && v == nullptr) {
        cout << "Usuario no encontrado." << endl;
        return;
    }

    // Mostramos datos basicos
    cout << "===== EXPEDIENTE DEL USUARIO =====" << endl;
    cout << "Nickname: " << nickname << endl;
    if (c != nullptr) {
        cout << "Tipo: Cliente" << endl;
        cout << "Fecha de nacimiento: " << c->getfechaNac() << endl;
        cout << "Direccion: " << c->getDireccion() << ", Ciudad: " << c->getciudadResidencia() << endl;

        cout << "\nCompras realizadas:" << endl;
        bool tieneCompras = false;
        IIterator* itCompras = compras->getIterator();
        while (itCompras->hasCurrent()) {
            compra* comp = dynamic_cast<compra*>(itCompras->getCurrent());
            if (comp != nullptr && comp->getCliente()->getNickname() == nickname) {
                tieneCompras = true;
                cout << "- Fecha: " << comp->getfechaCompra() << endl;
                IDictionary* prod = comp->getProductos();
                IIterator* itProds = prod->getIterator();
                while (itProds->hasCurrent()) {
                    producto* p = dynamic_cast<producto*>(itProds->getCurrent());
                    if (p != nullptr) {
                        cout << "   Producto: " << p->getNombre()
                             << " | Codigo: " << p->getCodigo()
                             << " | Enviado: " << (p->getEnviado() ? "Si" : "No") << endl;
                    }
                    itProds->next();
                }
                delete itProds;
            }
            itCompras->next();
        }
        delete itCompras;

        if (!tieneCompras)
            cout << "No ha realizado compras aun." << endl;

    } else if (v != nullptr) {
        cout << "Tipo: Vendedor" << endl;
        cout << "Fecha de nacimiento: " << v->getfechaNac() << endl;
        cout << "RUT: " << v->getCodRut() << endl;

        cout << "\nProductos en venta:" << endl;
        IDictionary* prodVend = v->getProductos();
        IIterator* itProd = prodVend->getIterator();
        bool tieneProd = false;
        while (itProd->hasCurrent()) {
            producto* p = dynamic_cast<producto*>(itProd->getCurrent());
            if (p != nullptr) {
                tieneProd = true;
                cout << "- Nombre: " << p->getNombre()
                     << " | Codigo: " << p->getCodigo()
                     << " | Descripcion: " << p->getDescripcion()
                     << " | Precio: " << p->getPrecio() << endl;
            }
            itProd->next();
        }
        delete itProd;
        if (!tieneProd)
            cout << "No tiene productos a la venta." << endl;

        cout << "\nPromociones activas:" << endl;
        bool tienePromo = false;
        IIterator* itPromos = promociones->getIterator();
        while (itPromos->hasCurrent()) {
            promocion* promo = dynamic_cast<promocion*>(itPromos->getCurrent());
            if (promo != nullptr && promo->getNombreVendedor() == nickname) {
                tienePromo = true;
                cout << "- Promocion: " << promo->getNombre() << endl;

                IIterator* itPP = promo->getProductos()->getIterator();
                while (itPP->hasCurrent()) {
                    producto* pp = dynamic_cast<producto*>(itPP->getCurrent());
                    if (pp != nullptr) {
                        cout << "   Producto: " << pp->getNombre()
                             << " | Codigo: " << pp->getCodigo()
                             << " | Precio: " << pp->getPrecio() << endl;
                    }
                    itPP->next();
                }
                delete itPP;
            }
            itPromos->next();
        }
        delete itPromos;
        if (!tienePromo)
            cout << "No tiene promociones activas." << endl;
    }

    cout << "\n===============================\n";
}




 
 

 

 
