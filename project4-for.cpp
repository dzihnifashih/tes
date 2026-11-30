#include <iostream>
using namespace std;

int main(){
    int angka;
    int i = 1;
    cout << "TABEL PERKALIAN" << endl;
    cout << "======================" << endl;
    cout << "masukkan angka yang diinginkan : ";
    cin >> angka; 

    for (i = 1;i <= 10;i++){
        cout << angka << "x" << i << "=" << i*angka << endl;
    }

    cout << "======================";
    return 0;
}