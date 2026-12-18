//visualisasi array

#include <iostream>
using namespace std;

int main(){
    int x;
    int m1 [2][2];

    for (int i = 0; i < 2; i++){
        cout << "Mahasiswa ke-" << i + 1 << endl;
        for (int j = 0; j < 2; j++){
            cout << "Masukkan nilai elemen ke-" << j + 1 << ": " << endl;
            cin >> x;
            m1[i][j] = x;
        }
    }

    cout << "Isi array: " << endl;
    for (int i = 0; i < 2; i++){
        for (int j = 0; j < 2; j++){
            cout << m1[i][j] << " ";
        }
        cout << endl;
    }

}