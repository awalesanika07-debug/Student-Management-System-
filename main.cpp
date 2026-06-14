#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Student {
private:
    int rollNo;
    string name;
    string branch;

public:
    Student(int r, string n, string b) : rollNo(r), name(n), branch(b) {}

    void display() const {
        cout << "Roll No: " << rollNo << " | Name: " << name << " | Branch: " << branch << endl;
    }

    int getRollNo() const { return rollNo; }
};

int main() {
    vector<Student> students;
    int choice;

    do {
        cout << "\n=== Student Management System ===";
        cout << "\n1. Add Student\n2. View All Students\n3. Exit";
        cout << "\nEnter Choice: ";
        cin choice;

        if (choice == 1) {
            int r; string n, b;
            cout << "Enter Roll No: "; cin >> r;
            cin.ignore();
            cout << "Enter Name: "; getline(cin, n);
            cout << "Enter Branch: "; getline(cin, b);
            students.push_back(Student(r, n, b));
            cout << "Student added successfully!\n";
        } 
        else if (choice == 2) {
            if (students.empty()) {
                cout << "No student records found.\n";
            } else {
                cout << "\n--- Student Records ---\n";
                for (const auto& s : students) s.display();
            }
        }
    } while (choice != 3);

    cout << "Exiting program. Thank you!\n";
    return 0;
}
