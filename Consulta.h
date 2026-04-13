#ifndef CONSULTA_H
#define CONSULTA_H

#include "Tratamiento.h"
#include <string>
#include <vector>
using namespace std;

class Consulta {
private:
    int    id;
    string fecha;
    string diagnostico;
    int    mascotaId;
    vector<Tratamiento> tratamientos;

public:
    Consulta();
    Consulta(int id, string fecha, string diagnostico, int mascotaId);

    int    getId()          const;
    string getFecha()       const;
    string getDiagnostico() const;
    int    getMascotaId()   const;
    const vector<Tratamiento>& getTratamientos() const;

    void agregarTratamiento(const Tratamiento& t);
    void registrarConsulta();
    void mostrarConsulta() const;
};

#endif
