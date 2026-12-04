#include <iostream>
#include <string>
using namespace std;

struct StudentDoubly {
    int id;
    string name;
    StudentDoubly* next;
    StudentDoubly* prev;

    StudentDoubly(int idVal, string nameVal)
        : id(idVal), name(nameVal), next(nullptr), prev(nullptr) {}
};

class DoublyLinkedList {
private:
    StudentDoubly* head;
    StudentDoubly* tail;

public:
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}

    void addAtEnd(int id, string name) {
        StudentDoubly* newNode = new StudentDoubly(id, name);

        if (!head) {
            head = tail = newNode;
            return;
        }

        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    void traverseForward() {
        StudentDoubly* temp = head;
        cout << "Forward Traversal: ";

        while (temp) {
            cout << "[" << temp->id << ": " << temp->name << "] <-> ";
            temp = temp->next;
        }

        cout << "nullptr\n";
    }

    void traverseBackward() {
        StudentDoubly* temp = tail;
        cout << "Backward Traversal: ";

        while (temp) {
            cout << "[" << temp->id << ": " << temp->name << "] <-> ";
            temp = temp->prev;
        }

        cout << "nullptr\n";
    }

    void deleteFromPosition(int pos) {
        if (!head || pos < 1) return;

        StudentDoubly* temp = head;

        for (int i = 1; i < pos && temp != nullptr; i++) {
            temp = temp->next;
        }

        if (!temp) {
            cout << "Position invalid.\n";
            return;
        }

        if (temp == head) head = temp->next;
        if (temp == tail) tail = temp->prev;
        if (temp->prev) temp->prev->next = temp->next;
        if (temp->next) temp->next->prev = temp->prev;

        delete temp;
        cout << "Deleted student at position " << pos << ".\n";
    }
};

int main() {
    DoublyLinkedList students;

    students.addAtEnd(201, "Ahmed");
    students.addAtEnd(202, "Mariam");
    students.addAtEnd(203, "Omar");

    students.traverseForward();
    students.traverseBackward();

    students.deleteFromPosition(2);
    students.traverseForward();

    return 0;
}
