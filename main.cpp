#include <iostream>
#include <vector>
#include <list>
#include <algorithm>
#include <string>
using namespace std;

int main() {
    int n;
    cout << "Cuantos dias se registraran? ";
    cin >> n;

    
    vector<float> temperaturas(n);

    for (int i = 0; i < n; i++) {
        cout << "Ingrese la temperatura del dia " << i + 1 << ": ";
        cin >> temperaturas[i];
    }

    
    float *ptr = temperaturas.data();
    float suma = 0;
    cout << "\n--- Registro de temperaturas ---\n";
    for (int i = 0; i < n; i++) {
        cout << "Dia " << i + 1 << ": " << *(ptr + i) << " C\n";
        suma += *(ptr + i);
    }
    cout << "Temperatura promedio: " << (suma / n) << " C\n";

    
    float buscar;
    cout << "\nIngrese la temperatura a buscar: ";
    cin >> buscar;
    bool encontrada = false;
    for (int i = 0; i < n; i++) {
        if (temperaturas[i] == buscar) {
            cout << "Temperatura encontrada en la posicion " << i << " (Dia " << i + 1 << ")\n";
            encontrada = true;
            break;
        }
    }
    if (!encontrada) {
        cout << "La temperatura " << buscar << " no existe en el registro.\n";
    }

    
    sort(temperaturas.begin(), temperaturas.end());
    cout << "\nTemperaturas ordenadas de menor a mayor:\n";
    for (float t : temperaturas) {
        cout << t << " C ";
    }
    cout << "\n";

    // Manejo de lista de equipos
    list<string> equipos;
    int numEquipos;
    cout << "\nCuantos equipos desea registrar? ";
    cin >> numEquipos;

    cin.ignore();
    for (int i = 0; i < numEquipos; i++) {
        string nombre;
        cout << "Ingrese el nombre del equipo " << i + 1 << ": ";
        getline(cin, nombre);
        equipos.push_back(nombre);
    }

    
    cout << "\n--- Lista de equipos ---\n";
    for (auto it = equipos.begin(); it != equipos.end(); it++) {
        cout << *it << endl;
    }

    // Buscar equipo
    string buscarEquipo;
    cout << "\nIngrese el nombre de un equipo a buscar: ";
    getline(cin, buscarEquipo);

    auto it = find(equipos.begin(), equipos.end(), buscarEquipo);
    if (it != equipos.end()) {
        cout << "Equipo encontrado: " << *it << endl;
    } else {
        cout << "Equipo no encontrado.\n";
    }

    // Ordenar equipos
    equipos.sort();
    cout << "\nEquipos ordenados:\n";
    for (const auto &eq : equipos) {
        cout << eq << endl;
    }

    // Eliminar equipo
    string eliminar;
    cout << "\nIngrese el nombre de un equipo a eliminar: ";
    getline(cin, eliminar);
    equipos.remove(eliminar);

    cout << "\nLista de equipos despues de eliminar:\n";
    for (const auto &eq : equipos) {
        cout << eq << endl;
    }

    return 0;
}
