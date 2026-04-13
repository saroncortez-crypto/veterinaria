#include "Consulta.h"
#include <iostream>
using namespace std;

Consulta::Consulta()
    : id(0), fecha(""), diagnostico(""), mascotaId(0) {}

Consulta::Consulta(int id, string fecha, string diagnostico, int mascotaId)
    : id(id), fecha(fecha), diagnostico(diagnostico), mascotaId(mascotaId) {}

int    Consulta::getId()          const { return id; }
string Consulta::getFecha()       const { return fecha; }
string Consulta::getDiagnostico() const { return diagnostico; }
int    Consulta::getMascotaId()   const { return mascotaId; }

const vector<Tratamiento>& Consulta::getTratamientos() const {
    return tratamientos;
}

void Consulta::agregarTratamiento(const Tratamiento& t) {
    tratamientos.push_back(t);
}

void Consulta::registrarConsulta() {
    cout << "Consulta ID " << id << " registrada correctamente." << endl;
}

void Consulta::mostrarConsulta() const {
    cout << "  [Consulta ID: " << id << "]"        << endl;
    cout << "  Fecha      : "  << fecha             << endl;
    cout << "  Diagnostico: "  << diagnostico       << endl;
    cout << "  Mascota ID : "  << mascotaId         << endl;

    if (tratamientos.empty()) {
        cout << "  Tratamientos: ninguno registrado" << endl;
    } else {
        cout << "  Tratamientos:" << endl;
        for (const Tratamiento& t : tratamientos)
            t.mostrarTratamiento();
    }
    cout << "  ............................." << endl;
}
