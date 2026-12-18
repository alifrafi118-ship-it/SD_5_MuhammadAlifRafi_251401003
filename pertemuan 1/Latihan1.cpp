#include <iostream>
using namespace std;

int main() {
    int arr[3][3][4];
    int a = 2;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 4; k++) {
                arr[i][j][k] = a;
                a += 2;
            }
        }
    }

    for (int i = 0; i < 3; i++) {
        cout << "Lapisan Ke " << i + 1 << ":" << endl;

        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 4; k++) {
                cout << arr[i][j][k] << "\t";
            }
            cout << endl;
        }

        cout << endl;
    }

}