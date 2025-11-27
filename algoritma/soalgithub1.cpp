#include <iostream>

using namespace std;

// Class Stack
class Stack {
private:
    int *arr;     // Pointer ke array untuk menyimpan elemen
    int capacity; // Kapasitas maksimum stack
    int top;      // Indeks elemen teratas (-1 jika kosong)

public:
    // Constructor
    Stack(int size) {
        capacity = size;
        arr = new int[capacity];
        top = -1; // Stack kosong
    }

    // Destructor (penting untuk membebaskan memori)
    ~Stack() {
        delete[] arr;
    }

    // 1. push (Menambah elemen ke puncak stack)
    void push(int data) {
        if (isFull()) {
            cout << "❌ Error: Stack Penuh!" << endl;
            return;
        }
        arr[++top] = data; // Tambah elemen dan majukan top
        cout << "✅ Push " << data << endl;
    }

    // 2. pop (Menghapus elemen dari puncak stack)
    int pop() {
        if (isEmpty()) {
            cout << "❌ Error: Stack Kosong, tidak bisa Pop!" << endl;
            return -1; // Nilai error
        }
        int poppedValue = arr[top--]; // Ambil nilai dan mundurkan top
        cout << "🗑 Pop " << poppedValue << endl;
        return poppedValue;
    }

    // 3. peek (Mengambil elemen paling atas tanpa menghapusnya)
    int peek() {
        if (isEmpty()) {
            cout << "❌ Error: Stack Kosong, tidak ada Peek!" << endl;
            return -1;
        }
        return arr[top];
    }

    // 4. isEmpty (Mengecek apakah stack kosong)
    bool isEmpty() {
        return top == -1;
    }

    // 5. isFull (Mengecek apakah stack penuh)
    bool isFull() {
        return top == capacity - 1;
    }

    // 6. size (Menampilkan jumlah elemen stack)
    int size() {
        return top + 1;
    }
};

// --- Contoh Penggunaan ---
/*
int main() {
    int max_size;
    cout << "Masukkan kapasitas maksimal stack: ";
    cin >> max_size;

    Stack s(max_size);

    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Peek: " << s.peek() << endl;
    cout << "Size: " << s.size() << endl;

    s.pop(); // Pop 30
    s.pop(); // Pop 20

    s.push(40);
    cout << "Peek: " << s.peek() << endl;
    cout << "Is Empty? " << (s.isEmpty() ? "Ya" : "Tidak") << endl;
    cout << "Is Full? " << (s.isFull() ? "Ya" : "Tidak") << endl;

    return 0;
}
*/