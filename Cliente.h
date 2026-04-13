#ifndef CLIENTE_H
#define CLIENTE_H

#include <string>
using namespace std;

class Cliente {
private:
    int    id;
    string nombre;
    string direccion;
    string telefono;

public:
    Cliente();
    Cliente(int id, string nombre, string direccion, string telefono);

    int    getId()        const;
    string getNombre()    const;
    string getDireccion() const;
    string getTelefono()  const;

    void setNombre(string nombre);
    void setDireccion(string direccion);
    void setTelefono(string telefono);

    void mostrarCliente() const;
};

#endif
