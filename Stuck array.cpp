#include <iostream>
using namespace std;

const int MAX = 100; // Ukuran maksimum stack

class Stack {
private:
    int top;
    int stack[MAX];

public:
    Stack() {
        top = -1;
    }

    // Fungsi push
    void push(int nilai) {
        if (top == MAX - 1) {
            cout << "Stack penuh" << endl;
        } else {
            top++;
            stack[top] = nilai;
            cout << "Nilai " << nilai << " berhasil dimasukkan ke stack." << endl;
        }
    }

    // Fungsi pop
    void pop() {
        if (top == -1) {
            cout << "Stack kosong" << endl;
        } else {
            int data = stack[top];
            top--;
            cout << "Nilai " << data << " diambil dari stack." << endl;
        }
    }

    // Fungsi display
    void display() {
        if (top == -1) {
            cout << "Stack kosong" << endl;
        } else {
            cout << "Isi stack: ";
            for (int i = 0; i <= top; i++) {
                cout << stack[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Stack s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    s.pop();
    s.display();

    return 0;
}

