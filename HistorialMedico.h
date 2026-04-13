#ifndef HISTORIALMEDICO_H
#define HISTORIALMEDICO_H

#include "Consulta.h"
#include <vector>
using namespace std;

class HistorialMedico {
private:
    int mascotaId;
    vector<Consulta> consultas;

public:
    HistorialMedico();
    HistorialMedico(int mascotaId);

    int getMascotaId() const;
    const vector<Consulta>& getConsultas() const;

    void agregarConsulta(const Consulta& c);
    void mostrarHistorial() const;
};

#endif
