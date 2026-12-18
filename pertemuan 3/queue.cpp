#include <iostream>
#include <queue>
using namespace std;

// int main() {
//     queue<int> antrian;
//     int input;

//     while (cin >> input) {
//         antrian.push(input);
//     }

//     while (!antrian.empty()) {
//         cout << antrian.front() << endl;
//         antrian.pop();
//     }

//     return 0;
// }

int main() {
    queue<float> antrean;
    float input;

    while(cin >> input) {
        antrean.push(input);
    }

    do {
        cout << antrean.front() << " ";
        antrean.pop();
    } while (antrean.size() != 0);

    cout << endl;
    system("pause");

    return 0;
}