#include "Cliente.h"
#include <iostream>
using namespace std;

Cliente::Cliente() : id(0), nombre(""), direccion(""), telefono("") {}

Cliente::Cliente(int id, string nombre, string direccion, string telefono)
    : id(id), nombre(nombre), direccion(direccion), telefono(telefono) {}

int    Cliente::getId()        const { return id; }
string Cliente::getNombre()    const { return nombre; }
string Cliente::getDireccion() const { return direccion; }
string Cliente::getTelefono()  const { return telefono; }

void Cliente::setNombre(string n)    { nombre    = n; }
void Cliente::setDireccion(string d) { direccion = d; }
void Cliente::setTelefono(string t)  { telefono  = t; }

void Cliente::mostrarCliente() const {
    cout << "-----------------------------" << endl;
    cout << "  ID       : " << id        << endl;
    cout << "  Nombre   : " << nombre    << endl;
    cout << "  Direccion: " << direccion << endl;
    cout << "  Telefono : " << telefono  << endl;
    cout << "-----------------------------" << endl;
}
