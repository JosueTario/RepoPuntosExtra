#include <iostream>
#include <string>
using namespace std;

struct Producto {
    int codigo;
    string nombre;
    float precio;
    int cantidad;
};

void llenarInventario(Producto inventario[], int &n, int max) {
    cout << "Cuantos productos desea ingresar? ";
    cin >> n;

    if (n > max) {
        cout << "Excede el maximo permitido (" << max << "). Se ajustara.\n";
        n = max;
    }

    for (int i = 0; i < n; i++) {
        cout << "\nProducto #" << i + 1 << ":\n";
        cout << "Codigo: ";
        cin >> inventario[i].codigo;
        cin.ignore();
        cout << "Nombre: ";
        getline(cin, inventario[i].nombre);
        cout << "Precio: ";
        cin >> inventario[i].precio;
        cout << "Cantidad en stock: ";
        cin >> inventario[i].cantidad;
    }
}

void buscarProducto(Producto inventario[], int n, int codigoBuscado) {
    for (int i = 0; i < n; i++) {
        if (inventario[i].codigo == codigoBuscado) {
            cout << "\nProducto encontrado:\n";
            cout << "Codigo: " << inventario[i].codigo << endl;
            cout << "Nombre: " << inventario[i].nombre << endl;
            cout << "Precio: $" << inventario[i].precio << endl;
            cout << "Cantidad: " << inventario[i].cantidad << endl;
            return;
        }
    }
    cout << "Producto con codigo " << codigoBuscado << " no encontrado.\n";
}

float calcularValorTotal(Producto inventario[], int n) {
    float total = 0;
    for (int i = 0; i < n; i++) {
        total += inventario[i].precio * inventario[i].cantidad;
    }
    return total;
}

int main() {
    const int MAX = 100;
    Producto inventario[MAX];
    int n;

    llenarInventario(inventario, n, MAX);

    int codigo;
    cout << "\nIngrese el codigo de producto a buscar: ";
    cin >> codigo;
    buscarProducto(inventario, n, codigo);

    cout << "\nValor total del inventario: $" << calcularValorTotal(inventario, n) << endl;

    return 0;
}