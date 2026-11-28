#include <iostream>
using namespace std;

class server{
	public:
	string namaServer;
	double tegangan;
	double arus;
	int lama;
	double daya;
	double energi;
	server(string n, double v,double i) : namaServer(n), tegangan(v), arus(i){};
	double hitungDaya(){
		daya = tegangan * arus;
		return daya;
	}
	double waktu(){
		cout<<"Masukkan Waktu : ";
		cin>>lama;
		return lama;
	}
	
	double hitungEnergi(){
		energi = daya * lama;
		return energi;	
	}
	
	void tampilkan(){
		cout<<"Daya : "<<daya<<endl;
		cout<<"Energi : "<<energi;
	}
};

int main(){
	server server1("tes", 12, 3);
	server1.waktu();
	server1.hitungDaya();
	server1.hitungEnergi();
	server1.tampilkan();
}
