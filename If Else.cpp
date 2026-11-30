#include <iostream>
using namespace std;

int main() {
    int angka;

    cout << "masukkan angka" << endl;
    cin >> angka;

    if (angka % 2 == 0) {
        cout << "angka" << angka << "ini adalah angka genap" << endl;
    }
    else {
        cout << "angka" << angka << "ini adalah angka ganjil";
    }

    return 0;
}