#include <iostream>
using namespace std;

int main(){
    int angkarahasia = 7;
    int tebakan = 0;

    while(tebakan!=angkarahasia){
        cout << "masukkan angka tebakan" <<;
        cin >> tebakan;
        if(tebakan<7){
            cout << "angka terlalu kecil" << endl;
        }
        else if(tebakan>7){
            cout << "angka terlalu besar" << endl;
        }

    }
    cout << "jawaban anda benar";
    return 0;
}