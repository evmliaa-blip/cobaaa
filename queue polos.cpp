#include <iostream>
using namespace std;

#define MAX 100
int queue[MAX];
int front = -1, rear = -1;

// Fungsi untuk menambahkan data ke dalam queue
void enqueue(int nilai) {
    if (rear == MAX - 1) {
        cout << "Queue penuh!" << endl;
    } else {
        if (front == -1) front = 0;
        rear++;
        queue[rear] = nilai;
        cout << "Nilai " << nilai << " dimasukkan ke queue." << endl;
    }
}

// Fungsi untuk menghapus data dari queue
void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue kosong!" << endl;
    } else {
        cout << "Nilai " << queue[front] << " dihapus dari queue." << endl;
        front++;
    }
}

// Fungsi utama
int main() {
    enqueue(5);
    enqueue(15);
    enqueue(25);
    dequeue();  // Hapus 5
    dequeue();  // Hapus 15
    dequeue();  // Hapus 25
    dequeue();  // Queue kosong
    return 0;
}

