#include <iostream>
#include <string>
using namespace std;

struct Prenda {
    string nombre;
    string talla;
    float precio;
    int stock;
};

void mostrarPrendas(Prenda prendas[], int n) {
    cout << "\nPrendas disponibles:\n";
    for (int i = 0; i < n; i++) {
        if (prendas[i].stock > 0) {
            cout << "Nombre: " << prendas[i].nombre << endl;
            cout << "Talla: " << prendas[i].talla << endl;
            cout << "Precio: $" << prendas[i].precio << endl;
            cout << "Stock: " << prendas[i].stock << endl;
            cout << "------------------\n";
        }
    }
}

void venderPrenda(Prenda prendas[], int n, string nombreBuscado) {
    for (int i = 0; i < n; i++) {
        if (prendas[i].nombre == nombreBuscado) {
            if (prendas[i].stock > 0) {
                prendas[i].stock--;
                cout << "Venta realizada.\n";
            } else {
                cout << "No hay stock disponible.\n";
            }
            return;
        }
    }
    cout << "No se encontro la prenda.\n";
}

int main() {
    const int MAX = 50;
    Prenda prendas[MAX];
    int n;

    cout << "Cuantas prendas desea registrar? ";
    cin >> n;
    cin.ignore();

    if (n > MAX) n = MAX;

    for (int i = 0; i < n; i++) {
        cout << "\nPrenda #" << i + 1 << ":\n";
        cout << "Nombre: ";
        getline(cin, prendas[i].nombre);
        cout << "Talla (S, M, L, XL): ";
        getline(cin, prendas[i].talla);
        cout << "Precio: ";
        cin >> prendas[i].precio;
        cout << "Stock: ";
        cin >> prendas[i].stock;
        cin.ignore();
    }

    mostrarPrendas(prendas, n);

    string buscar;
    cout << "\nIngrese el nombre de una prenda a vender: ";
    getline(cin, buscar);
    venderPrenda(prendas, n, buscar);

    mostrarPrendas(prendas, n);

    return 0;
}