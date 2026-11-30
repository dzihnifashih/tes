#include <iostream>
using namespace std;

int main(){
    int harga = -1;
    int total_belanjaan = 0;
    int BarangKe=1;
    cout << "SELAMAT DATANG, SELAMAT BERBELANJA" << endl;
    cout << "Jika Sudah selesai, silahkan masukan angka 0" << endl;
    while (harga!=0){
        cout << "Masukkan barang ke-" << BarangKe << "= ";
        cin >> harga;

        total_belanjaan += harga;
        BarangKe++;
    }
    cout << "=====================================" << endl;
    cout << "total belanjaan anda adalah " << total_belanjaan << endl;
    return 0;

    }