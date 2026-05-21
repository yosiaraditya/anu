#include <iostream>
using namespace std;

void bigThree(int arr[], int n){
    if (n<3){
        cout << "Jumlah array elemen array kurang dari 3!" << endl;
        return;
    }
int pertama, kedua, ketiga;
pertama = kedua = ketiga = INT16_MIN;

for (int i = 0; i< n; i++){
    if (arr[i] > pertama){
        ketiga = kedua;
        kedua = pertama; 
        pertama = arr[i];
    } else if (arr[i] > kedua && arr[i] != pertama){
        ketiga = kedua;
        kedua = arr[i];
    } else if (arr[i] > ketiga && arr[i] != kedua && arr[i] != pertama) {
        ketiga = arr[i];
    }
} 
cout << "\nTiga nilai terbesar pada array: " << endl;
cout << "1. " <<pertama << endl;
cout << "2. " << kedua << endl;
cout << "3. " << ketiga << endl;
}

int main () {
    int n;
    cout << "\nMasukkan jumlah element array (minimal 3)"<< endl;
    cin >> n;
    
    if (n < 3){
        cout << "Elemen array kurang dari 3!" << endl;
        return 1;
    }

    int arr[n];
    cout << "Masukkan " << n << "   elemen array:\n";
    for (int i=0; i < n; i++) {
        cout << " Elemen [" << i+1 << "]: ";
        cin >> arr[i];
    }
    cout << "\nArray yang dimasukkan: ";
    cout << "[";
    for (int i = 0; i < n; i++){
        cout << arr[i];
        if (i < n - 1) cout << ", ";
    } 
    cout << "]";

    bigThree(arr, n);

    return 0;
}