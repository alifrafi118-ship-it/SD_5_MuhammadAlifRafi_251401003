// Queue (First In First Out) menggunakan linked list
#include <iostream>
using namespace std;

struct Node {
    int value;
    Node* next;
};

Node* head = NULL;
Node* tail = NULL;

// 1. Tambah data Queue (Belakang / Tail)
void insertLast(int n) {
    Node* newNode = new Node();
    newNode->value = n;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        tail = head;
    } else {
        tail->next = newNode;
        tail = newNode;
    } 
}

// 2. Hapus data Queue (Depan / Head)
void deleteFirst() {
    if (head == NULL) {
        cout << "Queue kosong." << endl;
        return;
    }
    Node* temp = head;
    head = head->next;
    if (head == NULL) {
        tail = NULL;
    }
    delete temp;
}

// 3. Tampilkan isi Queue
void display(){
    Node* p = head;
    while (p != NULL) {
        cout << p->value << " ";
        p = p->next;
    }
    cout << "NULL" << endl;
}

int main() {
    cout << "QUEUE" << endl;
    
    // Masuk antrean (Enqueue)
    insertLast(100);
    insertLast(200);
    insertLast(300);
    
    cout << "Isi Queue: ";
    display(); // Output: 100 200 300 NULL

    // Keluar antrean (Dequeue - 100 akan terhapus)
    cout << "Menghapus elemen terdepan..." << endl;
    deleteFirst();
    
    cout << "Isi Queue setelah dihapus: ";
    display(); // Output: 200 300 NULL

    return 0;
}