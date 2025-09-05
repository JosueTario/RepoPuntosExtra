#include <iostream>
using namespace std;

const int M = 3;
const int N = 3;

void promedioAlumnos(float notas[M][N]) {
    for (int i = 0; i < M; i++) {
        float suma = 0;
        for (int j = 0; j < N; j++) {
            suma += notas[i][j];
        }
        cout << "Promedio del alumno " << i + 1 << ": " << suma / N << endl;
    }
}

void promedioMaterias(float notas[M][N]) {
    for (int j = 0; j < N; j++) {
        float suma = 0;
        for (int i = 0; i < M; i++) {
            suma += notas[i][j];
        }
        cout << "Promedio de la materia " << j + 1 << ": " << suma / M << endl;
    }
}

int main() {
    float notas[M][N];

    cout << "Ingrese las notas de " << M << " alumnos en " << N << " materias:\n";
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) {
            cout << "Alumno " << i + 1 << ", Materia " << j + 1 << ": ";
            cin >> notas[i][j];
        }
    }

    cout << "\n--- Promedios por alumno ---\n";
    promedioAlumnos(notas);

    cout << "\n--- Promedios por materia ---\n";
    promedioMaterias(notas);

    return 0;
}
