#include <iostream>
using namespace std;

// Struktur node
struct Node {
    int data;
    Node* next;
};

// Inisialisasi front dan rear
Node* front = NULL;
Node* rear = NULL;

// Fungsi enqueue (tambahkan ke belakang)
void enqueue(int nilai) {
    Node* nodeBaru = new Node;
    nodeBaru->data = nilai;
    nodeBaru->next = NULL;

    if (front == NULL) {
        front = rear = nodeBaru;
    } else {
        rear->next = nodeBaru;
        rear = nodeBaru;
    }
    cout << "Nilai " << nilai << " dimasukkan ke dalam queue." << endl;
}

// Fungsi dequeue (hapus dari depan)
void dequeue() {
    if (front == NULL) {
        cout << "Queue kosong!" << endl;
    } else {
        Node* temp = front;
        int data = temp->data;
        front = front->next;
        delete temp;
        cout << "Nilai yang dikeluarkan dari queue: " << data << endl;

        if (front == NULL) {
            rear = NULL;  // Reset rear juga jika queue kosong
        }
    }
}

// Fungsi display (menampilkan isi queue)
void display() {
    if (front == NULL) {
        cout << "Queue kosong!" << endl;
    } else {
        Node* current = front;
        cout << "Isi queue (dari depan ke belakang): ";
        while (current != NULL) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }
}

// Fungsi utama
int main() {
    enqueue(99);
    enqueue(88);
    enqueue(77);
    display();     // Output: 99 88 77

    dequeue();     // Menghapus 99
    dequeue();     // Menghapus 88
    display();     // Output: 77

    dequeue();     // Menghapus 77
    dequeue();     // Queue kosong

    return 0;
}

