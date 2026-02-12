#include <iostream>
using namespace std;

const int MAX = 100; // Ukuran maksimum queue

class Queue {
private:
    int front, rear;
    int queue[MAX];

public:
    Queue() {
        front = -1;
        rear = -1;
    }

    // Fungsi enqueue (menambahkan elemen)
    void enqueue(int nilai) {
        if (rear == MAX - 1) {
            cout << "Queue penuh" << endl;
        } else {
            if (front == -1) {
                front = 0;
            }
            rear++;
            queue[rear] = nilai;
            cout << "Nilai " << nilai << " berhasil dimasukkan ke queue." << endl;
        }
    }

    // Fungsi dequeue (menghapus elemen dari depan)
    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue kosong" << endl;
        } else {
            int data = queue[front];
            front++;
            cout << "Nilai " << data << " diambil dari queue." << endl;
        }
    }

    // Fungsi display (menampilkan isi queue)
    void display() {
        if (front == -1 || front > rear) {
            cout << "Queue kosong" << endl;
        } else {
            cout << "Isi queue: ";
            for (int i = front; i <= rear; i++) {
                cout << queue[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Queue q;

    // Contoh penggunaan
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();

    q.dequeue();
    q.display();

    return 0;
}

