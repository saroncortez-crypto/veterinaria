#ifndef TRATAMIENTO_H
#define TRATAMIENTO_H

#include <string>
using namespace std;

class Tratamiento {
private:
    int    id;
    string medicamento;
    string dosis;
    string duracion;
    int    consultaId;

public:
    Tratamiento();
    Tratamiento(int id, string medicamento, string dosis,
                string duracion, int consultaId);

    int    getId()          const;
    string getMedicamento() const;
    string getDosis()       const;
    string getDuracion()    const;
    int    getConsultaId()  const;

    void generarTratamiento();
    void mostrarTratamiento() const;
};

#endif
