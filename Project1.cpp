#include <iostream>
using namespace std;

int main(){
    int harga;
    cout << "masukkan angka";
    cin >> harga;

    if (harga < 100000) {
        cout << "harga dibawah 100000";
    }
    else if (harga > 100000) {
        int diskon = harga*0.20;
        int total = harga - diskon;
        cout << "anda mendapat diskon sebesar 20%" << endl;
        cout << "total yang harus anda bayarkan sebesar" << total;
    }
    else if(harga==100000) {
        int diskon = harga*0.10;
        int total = harga - diskon;
        cout << "anda mendapat diskon sebesar 10%" << endl;
        cout << "total yang harus anda bayarkan sebesar " << total;
    }
    return 0;
}