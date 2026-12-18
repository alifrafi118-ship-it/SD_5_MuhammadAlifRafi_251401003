#include <iostream>
using namespace std;

struct Node {
    int value;
    Node* next;
};

Node* head = NULL;
Node* tail = NULL;

//fungsi insert linked list
//1. insert first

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

//2. insert last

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

//3. insert after

void insertAfter(int n, int check) {
    if (head == NULL) {
        cout << "List kosong." << endl;
        return;
    }
    Node* newNode = new Node();
    newNode->value = n;
    newNode->next = NULL;

    Node* p = head;
    while (p != NULL && p->value != check) {
        p = p->next;
    }

    if (p == NULL) {
        cout << "Node dengan nilai " << check << " tidak ditemukan." << endl;
        return;
    } else {
        newNode->next = p->next;
        p->next = newNode;
        if (p == tail) {
            tail = newNode;
        }
    }
}

//fungsi delete linked list
//1. delete first

void deleteFirst() {
    if (head == NULL) {
        cout << "List kosong." << endl;
        return;
    }
    Node* temp = head;
    head = head->next;
    if (head == NULL) {
        tail = NULL;
    }
    delete temp;
}

//2. delete last

void deleteLast() {
    if (head == NULL) {
        cout << "List kosong." << endl;
        return;
    }
    if (head == tail) {
        delete head;
        head = NULL;
        tail = NULL;
        return;
    }
    Node* p = head;
    while (p->next != tail) {
        p = p->next;
    }
    delete tail;
    tail = p;
    tail->next = NULL;
}

//3. delete middle

void deleteMiddle(int n) {
    if (head == NULL) {
        cout << "List kosong." << endl;
        return;
    }
    if (head->value == n) {
        deleteFirst();
        return;
    }
    Node* p = head;
    while (p->next != NULL && p->next->value != n) {
        p = p->next;
    }
    if (p->next == NULL) {
        cout << "Node dengan nilai " << n << " tidak ditemukan." << endl;
        return;
    } else {
        Node* temp = p->next;
        p->next = temp->next;
        if (temp == tail) {
            tail = p;
        }
        delete temp;
    } 
}

void display(){
    Node* p = head;
    while (p != NULL) {
        cout << p->value << " ";
        p = p->next;
    }
    cout << "NULL" << endl;
}

int main() {
    insertFirst(10);
    display();
    insertFirst(5);
    display();
    insertLast(20);
    display();
    insertAfter(30, 10);
    display();

    deleteFirst();
    display();
    deleteLast();
    display();
    deleteMiddle(30);
    display();

    return 0;
}