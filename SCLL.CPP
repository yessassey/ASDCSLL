#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// pointer ke node terakhir
Node* tail = NULL;

// Fungsi untuk cek list kosong
bool isEmpty() {
    return tail == NULL;
}

// ==========================
// 1. INSERT KE LIST KOSONG
// ==========================
void insertEmpty(int value) {
    Node* node = new Node;
    node->data = value;
    node->next = node;  // menunjuk dirinya sendiri
    tail = node;
}

// ==========================
// 2. INSERT KE HEAD
// ==========================
void insertHead(int value) {
    if (isEmpty()) {
        insertEmpty(value);
        return;
    }
    Node* node = new Node;
    node->data = value;
    node->next = tail->next; 
    tail->next = node; // node baru jadi head
}

// ==========================
// 4. INSERT KE AKHIR (TAIL)
// ==========================
void insertEnd(int value) {
    if (isEmpty()) {
        insertEmpty(value);
        return;
    }
    Node* node = new Node;
    node->data = value;
    node->next = tail->next; // ke head
    tail->next = node;
    tail = node; // geser tail
}

// ==========================
// 3. INSERT KE MIDDLE
// pos = sebelum index pos
// ==========================
void insertMiddle(int value, int pos) {
    if (isEmpty() || pos <= 1) {
        cout << "Posisi tidak valid\n";
        return;
    }

    Node* head = tail->next;
    Node* temp = head;

    for (int i = 1; i < pos - 1; i++) {
        temp = temp->next;
        if (temp == head) {
            cout << "Posisi melebihi jumlah node\n";
            return;
        }
    }

    Node* node = new Node;
    node->data = value;
    node->next = temp->next;
    temp->next = node;

    if (temp == tail) tail = node;
}

// ==========================
// 5. DELETE HEAD
// ==========================
void deleteHead() {
    if (isEmpty()) return;

    Node* head = tail->next;

    // list berisi 1 elemen
    if (head == tail) {
        delete head;
        tail = NULL;
        return;
    }

    tail->next = head->next; // lewati head
    delete head;
}

// ==========================
// 7. DELETE TAIL
// ==========================
void deleteTail() {
    if (isEmpty()) return;

    Node* head = tail->next;

    // jika 1 elemen
    if (head == tail) {
        delete tail;
        tail = NULL;
        return;
    }

    Node* temp = head;
    while (temp->next != tail) {
        temp = temp->next;
    }

    temp->next = tail->next;
    delete tail;
    tail = temp;
}

// ==========================
// 6. DELETE MIDDLE
// ==========================
void deleteMiddle(int pos) {
    if (isEmpty() || pos <= 1) {
        cout << "Posisi tidak valid\n";
        return;
    }

    Node* head = tail->next;
    Node* temp = head;

    for (int i = 1; i < pos - 1; i++) {
        temp = temp->next;
        if (temp == head) {
            cout << "Posisi melebihi jumlah node\n";
            return;
        }
    }

    Node* delNode = temp->next;

    if (delNode == tail) {
        deleteTail();
        return;
    }

    temp->next = delNode->next;
    delete delNode;
}

// ==========================
// CETAK LIST (1 PUTARAN)
// ==========================
void printList() {
    if (isEmpty()) {
        cout << "List kosong\n";
        return;
    }

    Node* head = tail->next;
    Node* temp = head;

    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != head);

    cout << endl;
}

int main() {
    int pilihan, x, pos;

    while (true) {
        cout << "\n=== MENU CIRCULAR LINKED LIST ===\n";
        cout << "1. Insert Empty\n";
        cout << "2. Insert Head\n";
        cout << "3. Insert Middle\n";
        cout << "4. Insert End\n";
        cout << "5. Delete Head\n";
        cout << "6. Delete Middle\n";
        cout << "7. Delete Tail\n";
        cout << "8. Print List\n";
        cout << "0. Exit\n";
        cout << "Pilih: ";
        cin >> pilihan;

        if (pilihan == 0) break;

        switch (pilihan) {
            case 1:
                cout << "Masukkan angka: ";
                cin >> x;
                insertEmpty(x);
                break;

            case 2:
                cout << "Masukkan angka: ";
                cin >> x;
                insertHead(x);
                break;

            case 3:
                cout << "Masukkan angka dan posisi: ";
                cin >> x >> pos;
                insertMiddle(x, pos);
                break;

            case 4:
                cout << "Masukkan angka: ";
                cin >> x;
                insertEnd(x);
                break;

            case 5:
                deleteHead();
                break;

            case 6:
                cout << "Posisi: ";
                cin >> pos;
                deleteMiddle(pos);
                break;

            case 7:
                deleteTail();
                break;

            case 8:
                printList();
                break;

            default:
                cout << "Pilihan tidak valid\n";
        }
    }

    return 0;
}