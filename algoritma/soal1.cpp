#include <iostream>
using namespace std;

const int MAX = 10;

int queueArr[MAX];
int frontIdx, rearIdx;

void init() {
    frontIdx = rearIdx = -1;
}

bool isEmpty() {
    return (frontIdx == -1);
}

bool isFull() {
    return (rearIdx == MAX - 1);
}

void enqueue(int value) {
    if (isFull()) {
        cout << "Queue penuh! Tidak bisa menambahkan data.\n";
        return;
    }

    if (isEmpty()) {
        frontIdx = 0;
    }

    rearIdx++;
    queueArr[rearIdx] = value;
    cout << "Data " << value << " berhasil ditambahkan ke queue.\n";
}

void dequeue() {
    if (isEmpty()) {
        cout << "Queue kosong! Tidak ada data yang bisa dihapus.\n";
        return;
    }

    cout << "Data " << queueArr[frontIdx] << " dihapus dari queue.\n";

    // Jika elemen terakhir dihapus
    if (frontIdx == rearIdx) {
        init();
    } else {
        frontIdx++;
    }
}

void display() {
    if (isEmpty()) {
        cout << "Queue kosong!\n";
        return;
    }

    cout << "Isi Queue: ";
    for (int i = frontIdx; i <= rearIdx; i++) {
        cout << queueArr[i] << " ";
    }
    cout << endl;
}

int main() {
    init();

    int choice, value;

    do {
        cout << "\n=== PROGRAM QUEUE MENGGUNAKAN ARRAY ===\n";
        cout << "1. Enqueue (Tambah data)\n";
        cout << "2. Dequeue (Hapus data)\n";
        cout << "3. Display (Tampilkan isi queue)\n";
        cout << "4. Exit\n";
        cout << "Pilih menu: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Masukkan nilai integer: ";
                cin >> value;
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                cout << "Program selesai.\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
        }
    } while (choice != 4);

}
