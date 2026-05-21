#include <iostream>
#include <cmath>
using namespace std;

int main(){
	int a, b, *pa, *pb;
	int penjumlahan, selisih;
	
	cout << "Masukkan nilai a: " << endl;
	cin >> a;
	cout << "Masukkan nilai b: " << endl;
	cin >> b;
	if (a < 1 || a > 99 || b < 1 || b > 99 || a>b){
        cout << "Input tidak valid. Syarat 1 <= a <= b <= 99";
        return 1;
    }
	
	pa= &a;
	pb= &b;
	penjumlahan = abs(*pa + *pb);
	selisih = abs(*pa - *pb);
	
	cout << "\n|a+b|= " << penjumlahan ;
	cout << "\n|a-b|= " << selisih;
	return 0;
}