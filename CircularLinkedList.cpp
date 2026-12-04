#include <iostream>
#include <string>
using namespace std;

struct StudentCircular {
    int id;
    string name;
    StudentCircular* next;

    StudentCircular(int idVal, string nameVal)
        : id(idVal), name(nameVal), next(nullptr) {}
};

class CircularLinkedList {
private:
    StudentCircular* head;
    StudentCircular* current;

public:
    CircularLinkedList() : head(nullptr), current(nullptr) {}

    void addStudent(int id, string name) {
        StudentCircular* newNode = new StudentCircular(id, name);

        if (!head) {
            head = newNode;
            head->next = head;
            current = head;
            return;
        }

        StudentCircular* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->next = head;
    }

    void removeStudent(int id) {
        if (!head) return;

        StudentCircular* curr = head;
        StudentCircular* prev = nullptr;

        while (curr->id != id) {
            if (curr->next == head) {
                cout << "Student not found.\n";
                return;
            }

            prev = curr;
            curr = curr->next;
        }

        if (curr->next == head && prev == nullptr) {
            head = nullptr;
            current = nullptr;
            delete curr;
            return;
        }

        if (curr == head) {
            prev = head;
            while (prev->next != head) {
                prev = prev->next;
            }

            head = head->next;
            prev->next = head;
        } else {
            prev->next = curr->next;
        }

        if (current == curr) current = curr->next;
        delete curr;
    }

    void moveToNext() {
        if (current) {
            current = current->next;
        }
    }

    void displayCompleteCycle() {
        if (!head) return;

        StudentCircular* temp = head;
        cout << "Complete Cycle: ";

        do {
            cout << temp->name << " -> ";
            temp = temp->next;
        } while (temp != head);

        cout << "(Back to " << head->name << ")\n";
    }

    void simulateTurns(int turns = 5) {
        if (!current) return;

        cout << "--- Simulating " << turns << " Presentation Turns ---\n";

        for (int i = 1; i <= turns; i++) {
            cout << "Turn " << i << ": " << current->name
                 << " is presenting.\n";
            current = current->next;
        }
    }
};

int main() {
    CircularLinkedList students;

    students.addStudent(301, "Ahmed");
    students.addStudent(302, "Mariam");
    students.addStudent(303, "Omar");

    students.displayCompleteCycle();
    students.simulateTurns(5);

    students.removeStudent(302);
    students.displayCompleteCycle();

    return 0;
}
