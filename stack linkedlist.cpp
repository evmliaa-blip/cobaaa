#include <iostream>
using namespace std;

// Struktur node
struct Node {
    int data;
    Node* next;
};

// Inisialisasi top
Node* top = NULL;

// Fungsi push
void push(int nilai) {
    Node* nodeBaru = new Node;
    nodeBaru->data = nilai;
    nodeBaru->next = top;
    top = nodeBaru;
    cout << "Nilai " << nilai << " ditambahkan ke stack." << endl;
}

// Fungsi pop
void pop() {
    if (top == NULL) {
        cout << "Stack kosong!" << endl;
    } else {
        int data = top->data;
        Node* temp = top;
        top = top->next;
        delete temp;
        cout << "Data yang di-pop: " << data << endl;
    }
}

// Fungsi display (opsional, untuk melihat isi stack)
void display() {
    if (top == NULL) {
        cout << "Stack kosong!" << endl;
    } else {
        Node* current = top;
        cout << "Isi stack (dari atas ke bawah): ";
        while (current != NULL) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
}

// Fungsi utama
int main() {
    push(99);
    push(88);
    push(77);
    display();  // Output: 77 88 99

    pop();      // Menghapus 77
    pop();      // Menghapus 88
    display();  // Output: 99

    pop();      // Menghapus 99
    pop();      // Stack kosong

    return 0;
}

