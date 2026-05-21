 #include <iostream>
 using namespace std;
 
 int main(){
	 int angka[3]= {154368, 621594, 123456};
	 
	 for(int i=0;i<3;i++){
		 int n = angka[i];
		 int pembilang = n;
		 int jumlahAngka = 0;
		 
		 cout << "Uji coba angka: ";
		 while (n>0){
			 int sisa = n % 10;
			 cout << sisa << " ";
			 jumlahAngka += sisa;
			 n /= 10;
		 }
		 if (jumlahAngka % 9 == 0){
			 cout << "\n" <<pembilang << " habis dibagi 9" << endl;		 
		 }else cout << "\n"<<pembilang << " tidak habis dibagi 9"<< endl; 
	 }	
	 return 0;
 }