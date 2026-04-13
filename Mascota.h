#ifndef MASCOTA_H
#define MASCOTA_H

#include <string>
using namespace std;

class Mascota {
private:
    int    id;
    string nombre;
    string especie;
    string raza;
    int    edad;
    float  peso;
    int    clienteId;

public:
    Mascota();
    Mascota(int id, string nombre, string especie, string raza,
            int edad, float peso, int clienteId);

    int    getId()        const;
    string getNombre()    const;
    string getEspecie()   const;
    string getRaza()      const;
    int    getEdad()      const;
    float  getPeso()      const;
    int    getClienteId() const;

    void setEdad(int edad);
    void setPeso(float peso);

    void mostrarMascota() const;
};

#endif
