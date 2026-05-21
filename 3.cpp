#include <iostream>
using namespace std;

int main(){
	int teman;
	double diskon;
	
	do{
		cout << "Masukkan jumlah teman: ";
		cin >> teman;
	}while (teman <=1 || teman >= 99999);
	
	do {
		cout << "\nMasukkan banyak diskon: ";
		cin >> diskon;
	}while (diskon <= 1 || diskon >= 50);
	
	double pesanan[teman];
	double totalHarga = 0;
	
	for (int i=0;i<teman;i++){
		double tagihan;
		do {
			cout << "Masukkan tagihan tiap teman: ";
			cin >> tagihan;
		}while (tagihan <= 1000);
		pesanan[i] = tagihan;
		totalHarga += tagihan;
	}
	
	double totalDiskon= totalHarga * (diskon/100);
	double totalTagihan= totalHarga - totalDiskon;
	
	for (int i=0; i < teman; i++){
		double diskonTeman = pesanan[i] * (diskon/100);
		double tagihanTeman = pesanan[i] - diskonTeman;
		
		cout << "Tagihan teman ke-" << i+1 << " adalah " << tagihanTeman<< endl;
	}
	cout << "Total tagihan adalah " << totalTagihan << endl;
	cout << "Total diskon adalah " << totalDiskon <<  endl;
	return 0;
}