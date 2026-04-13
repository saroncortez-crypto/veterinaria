#include "Tratamiento.h"
#include <iostream>
using namespace std;

Tratamiento::Tratamiento()
    : id(0), medicamento(""), dosis(""), duracion(""), consultaId(0) {}

Tratamiento::Tratamiento(int id, string medicamento, string dosis,
                         string duracion, int consultaId)
    : id(id), medicamento(medicamento), dosis(dosis),
      duracion(duracion), consultaId(consultaId) {}

int    Tratamiento::getId()          const { return id; }
string Tratamiento::getMedicamento() const { return medicamento; }
string Tratamiento::getDosis()       const { return dosis; }
string Tratamiento::getDuracion()    const { return duracion; }
int    Tratamiento::getConsultaId()  const { return consultaId; }

void Tratamiento::generarTratamiento() {
    cout << "Tratamiento generado para consulta ID: " << consultaId << endl;
}

void Tratamiento::mostrarTratamiento() const {
    cout << "    [Tratamiento ID: " << id << "]"      << endl;
    cout << "    Medicamento: "     << medicamento     << endl;
    cout << "    Dosis      : "     << dosis           << endl;
    cout << "    Duracion   : "     << duracion        << endl;
}
