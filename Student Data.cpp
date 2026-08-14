#include <iostream>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float marks;
};
void input(Student *s, int n) {
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of student " << i + 1 << endl;

        cout << "Roll No: ";
        cin >> (s + i)->rollNo;

        cout << "Name: ";
        cin >> (s + i)->name;

        cout << "Marks: ";
        cin >> (s + i)->marks;
    }
}


void display(Student *s, int n) {
    cout << "\n--- Student Details ---\n";

    for (int i = 0; i < n; i++) {
        cout << "\nStudent " << i + 1 << endl;
        cout << "Roll No: " << (s + i)->rollNo << endl;
        cout << "Name: " << (s + i)->name << endl;
        cout << "Marks: " << (s + i)->marks << endl;
    }
}

int main() {
    Student students[100];
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    input(students, n);
    display(students, n);

    return 0;
}
