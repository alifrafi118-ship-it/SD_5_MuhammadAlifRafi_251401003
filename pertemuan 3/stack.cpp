#include <iostream>
#include <stack>
using namespace std;

// int main() {
//     stack<int> tumpukan;
//     int input;

//     while (cin >> input) {
//         tumpukan.push(input);
//     }

//     while (!tumpukan.empty()) {
//         cout << tumpukan.top() << endl;
//         tumpukan.pop();
//     }

//     return 0;
// }

int main() {
    stack<int> tumpukan;
    int input;

    while(cin >> input) {
        tumpukan.push(input);
    }

    do {
        cout << tumpukan.top() << " ";
        tumpukan.pop();
    } while (tumpukan.size() != 0);

    cout << endl;
    system("pause");

    return 0;
}