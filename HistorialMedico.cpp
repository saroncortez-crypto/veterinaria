#include "HistorialMedico.h"
#include <iostream>
using namespace std;

HistorialMedico::HistorialMedico() : mascotaId(0) {}

HistorialMedico::HistorialMedico(int mascotaId) : mascotaId(mascotaId) {}

int HistorialMedico::getMascotaId() const { return mascotaId; }

const vector<Consulta>& HistorialMedico::getConsultas() const {
    return consultas;
}

void HistorialMedico::agregarConsulta(const Consulta& c) {
    consultas.push_back(c);
}

void HistorialMedico::mostrarHistorial() const {
    cout << "=============================" << endl;
    cout << "  HISTORIAL - Mascota ID: " << mascotaId << endl;
    cout << "=============================" << endl;

    if (consultas.empty()) {
        cout << "  Sin consultas registradas." << endl;
    } else {
        for (const Consulta& c : consultas)
            c.mostrarConsulta();
    }
    cout << "=============================" << endl;
}
