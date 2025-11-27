#include <iostream>
using namespace std;

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

// Insert circular
void enqueue(int data) {
    if ((rear + 1) % MAX == front) {
        cout << "Queue penuh!\n";
        return;
    }

    if (front == -1)
        front = 0;

    rear = (rear + 1) % MAX;
    queue[rear] = data;
}

// Remove circular
void dequeue() {
    if (front == -1) {
        cout << "Queue kosong!\n";
        return;
    }

    cout << "Keluar: " << queue[front] << endl;

    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % MAX;
}

// Display circular
void display() {
    if (front == -1) {
        cout << "Queue kosong!\n";
        return;
    }

    cout << "Isi Queue: ";
    int i = front;
    while (true) {
        cout << queue[i] << " ";
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    cout << endl;
}

int main() {
    // 1. Isi queue penuh
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);

    display();

    // 2. Hapus 3 elemen
    dequeue();
    dequeue();
    dequeue();

    // 3. Tambah 2 elemen baru
    enqueue(60);
    enqueue(70);

    // 4. Tampilkan posisi front dan rear
    cout << "\nPosisi Front: " << front << endl;
    cout << "Posisi Rear: " << rear << endl;

    // 5. Tampilkan isi queue
    display();
}