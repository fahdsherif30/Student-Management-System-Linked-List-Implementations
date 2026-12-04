#include <iostream>
#include <string>
using namespace std;

struct StudentSingly {
    int id;
    string name;
    StudentSingly* next;

    StudentSingly(int idVal, string nameVal)
        : id(idVal), name(nameVal), next(nullptr) {}
};

class SinglyLinkedList {
private:
    StudentSingly* head;

public:
    SinglyLinkedList() : head(nullptr) {}

    void addAtBeginning(int id, string name) {
        StudentSingly* newNode = new StudentSingly(id, name);
        newNode->next = head;
        head = newNode;
        cout << "Added " << name << " at beginning.\n";
    }

    void addAtEnd(int id, string name) {
        StudentSingly* newNode = new StudentSingly(id, name);

        if (!head) {
            head = newNode;
            return;
        }

        StudentSingly* temp = head;
        while (temp->next) {
            temp = temp->next;
        }

        temp->next = newNode;
        cout << "Added " << name << " at end.\n";
    }

    void insertAtPosition(int id, string name, int pos) {
        if (pos == 1) {
            addAtBeginning(id, name);
            return;
        }

        StudentSingly* newNode = new StudentSingly(id, name);
        StudentSingly* temp = head;

        for (int i = 1; i < pos - 1 && temp != nullptr; i++) {
            temp = temp->next;
        }

        if (!temp) {
            cout << "Position out of bounds.\n";
            delete newNode;
            return;
        }

        newNode->next = temp->next;
        temp->next = newNode;
        cout << "Inserted " << name << " at position " << pos << ".\n";
    }

    void deleteByID(int id) {
        if (!head) return;

        if (head->id == id) {
            StudentSingly* toDelete = head;
            head = head->next;
            delete toDelete;
            cout << "Deleted student with ID " << id << ".\n";
            return;
        }

        StudentSingly* temp = head;
        while (temp->next && temp->next->id != id) {
            temp = temp->next;
        }

        if (temp->next) {
            StudentSingly* toDelete = temp->next;
            temp->next = temp->next->next;
            delete toDelete;
            cout << "Deleted student with ID " << id << ".\n";
        } else {
            cout << "Student ID " << id << " not found.\n";
        }
    }

    bool search(int id) {
        StudentSingly* temp = head;

        while (temp) {
            if (temp->id == id) {
                cout << "Found Student: " << temp->name
                     << " (ID: " << temp->id << ")\n";
                return true;
            }
            temp = temp->next;
        }

        cout << "Student with ID " << id << " not found.\n";
        return false;
    }

    void display() {
        StudentSingly* temp = head;
        cout << "Student List: ";

        while (temp) {
            cout << "[" << temp->id << ": " << temp->name << "] -> ";
            temp = temp->next;
        }

        cout << "nullptr\n";
    }

    int count() {
        int cnt = 0;
        StudentSingly* temp = head;

        while (temp) {
            cnt++;
            temp = temp->next;
        }

        return cnt;
    }
};

int main() {
    SinglyLinkedList students;

    students.addAtEnd(101, "Ahmed");
    students.addAtEnd(102, "Mariam");
    students.addAtBeginning(100, "Omar");
    students.insertAtPosition(103, "Salma", 3);

    students.display();
    students.search(102);
    cout << "Total students: " << students.count() << '\n';

    students.deleteByID(101);
    students.display();

    return 0;
}
