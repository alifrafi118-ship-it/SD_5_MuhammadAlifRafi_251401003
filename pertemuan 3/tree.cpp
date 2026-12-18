#include <iostream>
using namespace std;

// struct node {
//     int data;
//     node* kanan;
//     node* kiri;
// };

// node* akar = NULL;

// // Fungsi menambahkan node
// void addnode(node** akar, int value) {
//     if(*akar == NULL) {
//         node* baru = new node;
//         baru -> data = value;
//         baru -> kiri = NULL;
//         baru -> kanan = NULL;
//     }
// }

// // Fungsi in order
// void inOrder(node* akar) {
//     if (akar != NULL) {
//         inOrder(akar -> kiri);
//         cout << akar -> data << " ";
//         inOrder(akar -> kanan);
//     }
// }

// // Fungsi pre order
// void preOrder(node* akar) {
//     if (akar != NULL) {
//         cout << akar -> data << " ";
//         preOrder(akar -> kiri);
//         preOrder(akar -> kanan);
//     }
// }

// // Fungsi post order
// void postOrder(node* akar) {
//     if (akar != NULL) {
//         postOrder(akar -> kiri);
//         postOrder(akar -> kanan);
//         cout << akar -> data << " ";
//     }
// }

// int main() {
//     system("cls");

//     addnode(&akar, 15);
//     addnode(&akar -> kiri, 10);
//     addnode(&akar -> kanan, 25);
//     addnode(&akar -> kiri -> kiri, 7);
//     addnode(&akar -> kiri -> kanan, 12);

//     cout << "Tampilan In Order\n";
//     inOrder(akar);

//     cout << "Tampilan Post Order\n";
//     postOrder(akar);

//     cout << "Tampilan Pre Order\n";
//     preOrder(akar);
//     return 0;
// }

struct node {
    int data;
    node* kiri;
    node* kanan;
};

node* akar = NULL;

// Fungsi addNode yang mengembalikan node* baru
node* createNode(int value) {
    node* baru = new node;
    baru->data = value;
    baru->kiri = NULL;
    baru->kanan = NULL;
    return baru;
}

void inOrder(node* akar) {
    if (akar != NULL){
        inOrder(akar->kiri);
        cout << akar->data << " ";
        inOrder(akar->kanan);
    }
}

void preOrder(node* akar) {
    if(akar != NULL) {
        cout << akar->data << " ";
        preOrder(akar->kiri);
        preOrder(akar->kanan);
    }
}

void postOrder(node* akar) {
    if (akar != NULL) {
        postOrder(akar->kiri);
        postOrder(akar->kanan);
        cout << akar->data << " ";
    }
}

int main() {
    // Membentuk tree secara manual dengan aman
    akar = createNode(15);
    akar->kiri = createNode(27);
    akar->kanan = createNode(30);
    akar->kiri->kiri = createNode(25);
    akar->kiri->kanan = createNode(29);

    // Traversal tree
    cout << "Tampilan InOrder   : ";
    inOrder(akar);
    cout << endl;

    cout << "Tampilan PreOrder  : ";
    preOrder(akar);
    cout << endl;

    cout << "Tampilan PostOrder : ";
    postOrder(akar);
    cout << endl;

    return 0;
}