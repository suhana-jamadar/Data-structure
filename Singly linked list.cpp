#include <iostream>
using namespace std;

struct Node {
    int id;
    string name;
    Node* next;
};

int main() {
    Node* head = NULL;


    Node* e1 = new Node{101, "Sandhya", NULL};
    Node* e2 = new Node{102, "Samiksha", NULL};
    Node* e3 = new Node{103, "Payal", NULL};

    head = e1;
    e1->next = e2;
    e2->next = e3;

    cout << "Employees:\n";

    Node* temp = head;

    while (temp != NULL) {
        cout << temp->id << " " << temp->name << endl;
        temp = temp->next;
    }

    int searchID = 102;
    temp = head;

    while (temp != NULL) {
        if (temp->id == searchID) {
            cout << "\nEmployee Found: " << temp->name << endl;
            break;
        }
        temp = temp->next;
    }

    temp = head;

    while (temp->next != NULL) {
        if (temp->next->id == 102) {
            temp->next = temp->next->next;
            break;
        }
        temp = temp->next;
    }

    cout << "\nAfter Deletion:\n";

    temp = head;

    while (temp != NULL) {
        cout << temp->id << " " << temp->name << endl;
        temp = temp->next;
    }

    return 0;
}
