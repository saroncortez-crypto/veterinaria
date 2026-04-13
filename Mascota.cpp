#include "Mascota.h"
#include <iostream>
using namespace std;

Mascota::Mascota()
    : id(0), nombre(""), especie(""), raza(""), edad(0), peso(0.0f), clienteId(0) {}

Mascota::Mascota(int id, string nombre, string especie, string raza,
                 int edad, float peso, int clienteId)
    : id(id), nombre(nombre), especie(especie), raza(raza),
      edad(edad), peso(peso), clienteId(clienteId) {}

int    Mascota::getId()        const { return id; }
string Mascota::getNombre()    const { return nombre; }
string Mascota::getEspecie()   const { return especie; }
string Mascota::getRaza()      const { return raza; }
int    Mascota::getEdad()      const { return edad; }
float  Mascota::getPeso()      const { return peso; }
int    Mascota::getClienteId() const { return clienteId; }

void Mascota::setEdad(int e)   { edad = e; }
void Mascota::setPeso(float p) { peso = p; }

void Mascota::mostrarMascota() const {
    cout << "-----------------------------" << endl;
    cout << "  ID        : " << id        << endl;
    cout << "  Nombre    : " << nombre    << endl;
    cout << "  Especie   : " << especie   << endl;
    cout << "  Raza      : " << raza      << endl;
    cout << "  Edad      : " << edad      << " anios" << endl;
    cout << "  Peso      : " << peso      << " kg"    << endl;
    cout << "  Cliente ID: " << clienteId << endl;
    cout << "-----------------------------" << endl;
}
