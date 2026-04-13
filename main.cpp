#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include "Cliente.h"
#include "Mascota.h"
#include "Consulta.h"
#include "Tratamiento.h"
#include "HistorialMedico.h"

using namespace std;

vector<Cliente>         clientes;
vector<Mascota>         mascotas;
vector<HistorialMedico> historiales;

int idCliente = 1, idMascota = 1, idConsulta = 1, idTratamiento = 1;

// Limpia el buffer y espera Enter
void pausar() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Enter para continuar...";
    cin.get();
}

void limpiar() {
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int buscarCliente(int id) {
    for (int i = 0; i < (int)clientes.size(); i++)
        if (clientes[i].getId() == id) return i;
    return -1;
}

int buscarHistorial(int idMasc) {
    for (int i = 0; i < (int)historiales.size(); i++)
        if (historiales[i].getMascotaId() == idMasc) return i;
    return -1;
}

int main() {
    int op;
    do {
        system("cls");
        cout << "=== VETERINARIA ===" << endl;
        cout << "1. Registrar cliente"  << endl;
        cout << "2. Ver clientes"       << endl;
        cout << "3. Registrar mascota"  << endl;
        cout << "4. Ver mascotas"       << endl;
        cout << "5. Registrar consulta" << endl;
        cout << "6. Ver historial"      << endl;
        cout << "0. Salir"             << endl;
        cout << "Opcion: "; cin >> op;

        if (op == 1) {
            string nombre, direccion, telefono;
            limpiar();
            cout << "Nombre   : "; getline(cin, nombre);
            cout << "Direccion: "; getline(cin, direccion);
            cout << "Telefono : "; getline(cin, telefono);
            clientes.push_back(Cliente(idCliente++, nombre, direccion, telefono));
            cout << "[OK] Cliente registrado. ID: " << idCliente - 1 << endl;
            pausar();
        }

        else if (op == 2) {
            if (clientes.empty()) cout << "No hay clientes registrados." << endl;
            else for (const Cliente& c : clientes) c.mostrarCliente();
            pausar();
        }

        else if (op == 3) {
            if (clientes.empty()) { cout << "Registre un cliente primero." << endl; pausar(); continue; }
            int cid;
            cout << "ID del cliente: "; cin >> cid;
            if (buscarCliente(cid) == -1) { cout << "[!] Cliente no existe." << endl; pausar(); continue; }
            string nombre, especie, raza;
            int edad; float peso;
            limpiar();
            cout << "Nombre : "; getline(cin, nombre);
            cout << "Especie: "; getline(cin, especie);
            cout << "Raza   : "; getline(cin, raza);
            cout << "Edad   : "; cin >> edad;
            cout << "Peso   : "; cin >> peso;
            int mid = idMascota++;
            mascotas.push_back(Mascota(mid, nombre, especie, raza, edad, peso, cid));
            historiales.push_back(HistorialMedico(mid));
            cout << "[OK] Mascota registrada. ID: " << mid << endl;
            pausar();
        }

        else if (op == 4) {
            if (mascotas.empty()) cout << "No hay mascotas registradas." << endl;
            else for (const Mascota& m : mascotas) m.mostrarMascota();
            pausar();
        }

        else if (op == 5) {
            if (mascotas.empty()) { cout << "Registre una mascota primero." << endl; pausar(); continue; }
            int mid;
            cout << "ID de la mascota: "; cin >> mid;
            int ih = buscarHistorial(mid);
            if (ih == -1) { cout << "[!] Mascota no existe." << endl; pausar(); continue; }
            string fecha, diagnostico;
            limpiar();
            cout << "Fecha      : "; getline(cin, fecha);
            cout << "Diagnostico: "; getline(cin, diagnostico);
            int cid = idConsulta++;
            Consulta c(cid, fecha, diagnostico, mid);
            char r;
            cout << "Agregar tratamiento? (s/n): "; cin >> r;
            if (r == 's' || r == 'S') {
                string med, dosis, dur;
                limpiar();
                cout << "Medicamento: "; getline(cin, med);
                cout << "Dosis      : "; getline(cin, dosis);
                cout << "Duracion   : "; getline(cin, dur);
                c.agregarTratamiento(Tratamiento(idTratamiento++, med, dosis, dur, cid));
                cout << "[OK] Tratamiento agregado." << endl;
            }
            historiales[ih].agregarConsulta(c);
            cout << "[OK] Consulta registrada. ID: " << cid << endl;
            pausar();
        }

        else if (op == 6) {
            int mid;
            cout << "ID de la mascota: "; cin >> mid;
            int ih = buscarHistorial(mid);
            if (ih == -1) {
                cout << "[!] Mascota no existe." << endl;
            } else {
                historiales[ih].mostrarHistorial();
            }
            pausar();
        }

    } while (op != 0);

    cout << "Hasta luego." << endl;
    return 0;
}