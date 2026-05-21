#include <iostream> 
#include <cmath>
using namespace std;

int main (){
	double titik[10][3];
	double jarak[10];
	
	cout << "Masukkan 10 titik (x,y,z): \n";
	for (int i=0;i < 10;i++){
		cout << "titik ke-" << i+1 << ": ";
		cin >> titik[i][0] >> titik [i][1] >> titik[i][2];		
	}
	
	for (int i; i < 10; i++){
		int x = titik[i][0];
		int y = titik[i][1];
		int z = titik[i][2];
		
		jarak[i]= sqrt(
		pow(x - 6, 2) + pow(y - 7, 2) + pow (z-8, 2)
		);
	}
	cout << "\nJarak dari titik "; 
	for (int i=0; i < 10; i++){
		cout << "\n(" <<titik[i][0] << ", " << titik[i][1] << ", " << titik[i][2] << ") ";
		cout << "jarak ke titik (6,7,8)= " << jarak [i];
}
return 0;
}