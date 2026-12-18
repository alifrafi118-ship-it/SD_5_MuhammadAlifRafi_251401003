// Stack (Last In First Out) menggunakan linked list
#include <iostream>
using namespace std;

struct Node {
    int value;
    Node* next;
};

Node* head = NULL;
Node* tail = NULL;

// 1. Tambah data Stack (Top)
void insertFirst(int n) {
    Node* newNode = new Node();
    newNode->value = n;
    newNode->next = head;

    if (head == NULL) {
        head = newNode;
        tail = newNode;
    } else {
        newNode->next = head;
        head = newNode;
    }
}

// 2. Hapus data Stack (Top)
void deleteFirst() {
    if (head == NULL) {
        cout << "Stack kosong." << endl;
        return;
    }
    Node* temp = head;
    head = head->next;
    if (head == NULL) {
        tail = NULL;
    }
    delete temp;
}

// 3. Tampilkan isi Stack
void display(){
    Node* p = head;
    while (p != NULL) {
        cout << p->value << " ";
        p = p->next;
    }
    cout << "NULL" << endl;
}

int main() {
    cout << "STACK" << endl;
    
    // Push data ke Stack
    insertFirst(10);
    insertFirst(20);
    insertFirst(30);
    
    cout << "Isi Stack: ";
    display(); // Output: 30 20 10 NULL

    // Pop data dari Stack (30 akan terhapus)
    cout << "Menghapus elemen teratas..." << endl;
    deleteFirst();
    
    cout << "Isi Stack setelah dihapus: ";
    display(); // Output: 20 10 NULL

    return 0;
}