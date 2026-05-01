#include <iostream>
#include <vector>
using namespace std;

struct Student {
    int id;
    string name;
};

vector<Student> students;

void addStudent() {
    Student s;
    cout << "Enter ID: ";
    cin >> s.id;
    cout << "Enter Name: ";
    cin >> s.name;
    students.push_back(s);
    cout << "Student added\n";
}

void viewStudents() {
    for (auto s : students) {
        cout << "ID: " << s.id << " Name: " << s.name << endl;
    }
}

void deleteStudent() {
    int id;
    cout << "Enter ID to delete: ";
    cin >> id;

    for (int i = 0; i < students.size(); i++) {
        if (students[i].id == id) {
            students.erase(students.begin() + i);
            cout << "Deleted\n";
            return;
        }
    }

    cout << "Student not found\n";
}

int main() {

    int choice;

    while (true) {
        cout << "\n1 Add\n2 View\n3 Delete\n4 Exit\n";
        cin >> choice;

        if (choice == 1) addStudent();
        else if (choice == 2) viewStudents();
        else if (choice == 3) deleteStudent();
        else break;
    }

    return 0;
}
