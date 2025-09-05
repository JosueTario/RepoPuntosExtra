#include <iostream>
#include <string>
using namespace std;

struct Libro {
    string titulo;
    string autor;
    int anio;
    bool disponible;
};

void mostrarDisponibles(Libro libros[], int n) {
    cout << "\nLibros disponibles:\n";
    for (int i = 0; i < n; i++) {
        if (libros[i].disponible) {
            cout << "Titulo: " << libros[i].titulo << endl;
            cout << "Autor: " << libros[i].autor << endl;
            cout << "Anio: " << libros[i].anio << endl;
            cout << "------------------\n";
        }
    }
}

void prestarLibro(Libro libros[], int n, string tituloBuscado) {
    for (int i = 0; i < n; i++) {
        if (libros[i].titulo == tituloBuscado) {
            if (libros[i].disponible) {
                libros[i].disponible = false;
                cout << "El libro ha sido prestado.\n";
            } else {
                cout << "El libro ya estaba prestado.\n";
            }
            return;
        }
    }
    cout << "No se encontro el libro.\n";
}

int main() {
    const int MAX = 10;
    Libro libros[MAX];
    int n;

    cout << "Cuantos libros desea ingresar? ";
    cin >> n;
    cin.ignore();

    if (n > MAX) n = MAX;

    for (int i = 0; i < n; i++) {
        cout << "\nLibro #" << i + 1 << ":\n";
        cout << "Titulo: ";
        getline(cin, libros[i].titulo);
        cout << "Autor: ";
        getline(cin, libros[i].autor);
        cout << "Anio: ";
        cin >> libros[i].anio;
        cin.ignore();
        libros[i].disponible = true;
    }

    mostrarDisponibles(libros, n);

    string buscar;
    cout << "\nIngrese el titulo de un libro para prestar: ";
    getline(cin, buscar);
    prestarLibro(libros, n, buscar);

    mostrarDisponibles(libros, n);

    return 0;
}
