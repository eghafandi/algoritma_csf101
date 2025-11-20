#include <iostream>
using namespace std;

class Stack {
private:
    int *arr;
    int top;
    int capacity;

public:
    Stack(int size) {
        capacity = size;
        arr = new int[capacity];
        top = -1;
    }

    void push(int value) {
        if (top == capacity - 1) {
            cout << "Stack penuh!\n";
            return;
        }
        arr[++top] = value;
        cout << "Data " << value << " ditambahkan.\n";
    }

    void pop() {
        if (isEmpty()) {
            cout << "Stack kosong!\n";
            return;
        }
        cout << "Data " << arr[top--] << " dihapus.\n";
    }

    void peek() {
        if (isEmpty()) {
            cout << "Stack kosong!\n";
            return;
        }
        cout << "Elemen teratas: " << arr[top] << endl;
    }

    bool isEmpty() {
        return top == -1;
    }

    int size() {
        return top + 1;
    }

    ~Stack() {
        delete[] arr;
    }
};

int main() {
    int kapasitas;
    cout << "Masukkan kapasitas maksimal stack: ";
    cin >> kapasitas;

    Stack st(kapasitas);

    int pilihan, nilai;

    do {
        cout << "\n=== MENU STACK ===\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. IsEmpty\n";
        cout << "5. Size\n";
        cout << "6. Exit\n";
        cout << "Pilih menu: ";
        cin >> pilihan;

        switch (pilihan) {
        case 1:
            cout << "Masukkan data: ";
            cin >> nilai;
            st.push(nilai);
            break;

        case 2:
            st.pop();
            break;

        case 3:
            st.peek();
            break;

        case 4:
            if (st.isEmpty())
                cout << "Stack kosong.\n";
            else
                cout << "Stack tidak kosong.\n";
            break;

        case 5:
            cout << "Jumlah elemen: " << st.size() << endl;
            break;

        case 6:
            cout << "Keluar.\n";
            break;

        default:
            cout << "Pilihan tidak valid.\n";
        }

    } while (pilihan != 6);

    return 0;
}