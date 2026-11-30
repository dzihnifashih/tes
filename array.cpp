#include <iostream>
using namespace std;

int main(){
    int hargabarang[5];
    int jumlahbarang = 0;
    int totalharga = 0;

    cout << "====SELAMAT DATANG====" << endl;

    for(int i= 0;i<5;i++) {
        cout << "masukkan harga barang ke-" << (i+1) << "=";
        cin >> hargabarang[i];

        if (hargabarang[i]==0){
            break;
        }
        jumlahbarang++;
    }

    for (int i =0;i<jumlahbarang;i++){
        totalharga += hargabarang[i];
    }


    cout << "========================" << endl;
    cout << "total harga : " << totalharga;
    return 0;
    
}
