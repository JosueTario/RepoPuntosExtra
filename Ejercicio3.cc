#include <iostream>
using namespace std;

void mayorMenor(int *arr, int n, int &mayor, int &menor) {
    mayor = arr[0];
    menor = arr[0];
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > mayor) mayor = *(arr + i);
        if (*(arr + i) < menor) menor = *(arr + i);
    }
}

int main() {
    int n;
    cout << "Cuantos numeros desea ingresar? ";
    cin >> n;

    int *arr = new int[n];

    for (int i = 0; i < n; i++) {
        cout << "Numero " << i + 1 << ": ";
        cin >> *(arr + i);
    }

    int mayor, menor;
    mayorMenor(arr, n, mayor, menor);

    cout << "\nMayor: " << mayor << endl;
    cout << "Menor: " << menor << endl;

    delete[] arr;
    return 0;
}
