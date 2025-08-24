#include <iostream>
using namespace std;

// ===== Doubly Linked List =====
class DNode {
public:
    int data;
    DNode* prev;
    DNode* next;
    DNode(int val) : data(val), prev(nullptr), next(nullptr) {}
};

class DoublyLinkedList {
    DNode* head;
public:
    DoublyLinkedList() : head(nullptr) {}

    void insertFront(int val) {
        DNode* newNode = new DNode(val);
        newNode->next = head;
        if (head) head->prev = newNode;
        head = newNode;
    }

    void insertRear(int val) {
        DNode* newNode = new DNode(val);
        if (!head) {
            head = newNode;
            return;
        }
        DNode* temp = head;
        while (temp->next) temp = temp->next;
        temp->next = newNode;
        newNode->prev = temp;
    }

    void removeFront() {
        if (!head) return;
        DNode* temp = head;
        head = head->next;
        if (head) head->prev = nullptr;
        delete temp;
    }

    void removeRear() {
        if (!head) return;
        if (!head->next) {
            delete head;
            head = nullptr;
            return;
        }
        DNode* temp = head;
        while (temp->next) temp = temp->next;
        temp->prev->next = nullptr;
        delete temp;
    }

    void show() {
        DNode* temp = head;
        while (temp) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

// ===== Circular Linked List =====
class CNode {
public:
    int data;
    CNode* next;
    CNode(int val) : data(val), next(nullptr) {}
};

class CircularLinkedList {
    CNode* tail;
public:
    CircularLinkedList() : tail(nullptr) {}

    void insertFront(int val) {
        CNode* newNode = new CNode(val);
        if (!tail) {
            tail = newNode;
            tail->next = tail;
            return;
        }
        newNode->next = tail->next;
        tail->next = newNode;
    }

    void insertRear(int val) {
        CNode* newNode = new CNode(val);
        if (!tail) {
            tail = newNode;
            tail->next = tail;
            return;
        }
        newNode->next = tail->next;
        tail->next = newNode;
        tail = newNode;
    }

    void removeFront() {
        if (!tail) return;
        if (tail->next == tail) {
            delete tail;
            tail = nullptr;
            return;
        }
        CNode* temp = tail->next;
        tail->next = temp->next;
        delete temp;
    }

    void removeRear() {
        if (!tail) return;
        if (tail->next == tail) {
            delete tail;
            tail = nullptr;
            return;
        }
        CNode* temp = tail->next;
        while (temp->next != tail) temp = temp->next;
        temp->next = tail->next;
        delete tail;
        tail = temp;
    }

    void show() {
        if (!tail) return;
        CNode* temp = tail->next;
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != tail->next);
        cout << endl;
    }
};

int main() {
    cout << "Doubly Linked List Example:" << endl;
    DoublyLinkedList dll;
    dll.insertFront(15);
    dll.insertRear(25);
    dll.insertFront(5);
    dll.show();
    dll.removeFront();
    dll.show();
    dll.removeRear();
    dll.show();

    cout << "\nCircular Linked List Example:" << endl;
    CircularLinkedList cll;
    cll.insertFront(15);
    cll.insertRear(25);
    cll.insertFront(5);
    cll.show();
    cll.removeFront();
    cll.show();
    cll.removeRear();
    cll.show();

    return 0;
}
