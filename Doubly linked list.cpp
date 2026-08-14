#include <iostream>
using namespace std;

struct Node {
    int id;
    string name;
    Node* next;
};

int main() {
    Node* head = NULL;


    Node* e1 = new Node{101, "Suhana", NULL};
    Node* e2 = new Node{102, "Shreya", NULL};
    Node* e3 = new Node{103, "Harshu", NULL};

    head = e1;
    e1->next = e2;
    e2->next = e3;

    // Display
    cout << "Employees:\n";

    Node* temp = head;

    while (temp != NULL) {
        cout << temp->id << " " << temp->name << endl;
        temp = temp->next;
    }

    // Search
    int searchID = 102;
    temp = head;

    while (temp != NULL) {
        if (temp->id == searchID) {
            cout << "\nEmployee Found: " << temp->name << endl;
            break;
        }
        temp = temp->next;
    }

    // Delete employee 102
    temp = head;

    while (temp->next != NULL) {
        if (temp->next->id == 102) {
            temp->next = temp->next->next;
            break;
        }
        temp = temp->next;
    }

    // Display after deletion
    cout << "\nAfter Deletion:\n";

    temp = head;

    while (temp != NULL) {
        cout << temp->id << " " << temp->name << endl;
        temp = temp->next;
    }

    return 0;
}
