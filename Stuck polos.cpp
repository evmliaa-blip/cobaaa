#include <iostream>
using namespace std;

#define MAX 100
int stack[MAX];
int top = -1;

// Fungsi untuk menambahkan data ke dalam stack
void push(int nilai) {
    if (top == MAX - 1) {
        cout << "Stack sudah penuh!" << endl;
    } else {
        top++;
        stack[top] = nilai;
        cout << "Nilai " << nilai << " ditambahkan ke stack." << endl;
    }
}

// Fungsi untuk menghapus data dari stack
void pop() {
    if (top == -1) {
        cout << "Stack kosong!" << endl;
    } else {
        cout << "Nilai " << stack[top] << " dihapus dari stack." << endl;
        top--;
    }
}

// Fungsi utama
int main() {
    push(10);
    push(20);
    push(30);
    pop();      // Menghapus 30
    pop();      // Menghapus 20
    pop();      // Menghapus 10
    pop();      // Stack sudah kosong

    return 0;
}

