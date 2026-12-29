
#include <iostream>
#include <map>
#include <string>
using namespace std;

class Student {
public:
    string roll, name;
    double marks;

    Student(string r, string n, double m) {
        roll = r;
        name = n;
        marks = m;
    }

    char grade() {
        if (marks >= 80) return 'A';
        if (marks >= 70) return 'B';
        if (marks >= 60) return 'C';
        if (marks >= 50) return 'D';
        return 'F';
    }
};

class GradeBook {
public:
    map<string, Student> students;

    void add(Student s) {
        if (s.marks < 0 || s.marks > 100)
            cout << "Invalid marks!\n";
        else if (students.count(s.roll))
            cout << "Duplicate roll number!\n";
        else {
            students.emplace(s.roll, s);
            cout << "Student added successfully!\n";
        }
    }

    void search(string roll) {
        if (students.count(roll)) {
            Student s = students.at(roll);
            cout << "Name: " << s.name << endl;
            cout << "Marks: " << s.marks << endl;
            cout << "Grade: " << s.grade() << endl;
        }
        else cout << "Student not found!\n";
    }

    void average() {
        if (students.empty()) {
            cout << "No students available!\n";
            return;
        }

        double total = 0;
        for (auto s : students)
            total += s.second.marks;

        cout << "Class Average: "
             << total / students.size() << endl;
    }
};
   // Feature update: Student Grade Manager
int main() {
    GradeBook book;
    int choice;

    do {
        cout << "\n1. Add Student";
        cout << "\n2. Search Student";
        cout << "\n3. Class Average";
        cout << "\n4. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if (choice == 1) {
            string roll, name;
            double marks;

            cout << "Roll Number: ";
            cin >> roll;
            cout << "Name: ";
            cin >> name;
            cout << "Marks: ";
            cin >> marks;

            book.add(Student(roll, name, marks));
        }
        else if (choice == 2) {
            string roll;
            cout << "Enter Roll Number: ";
            cin >> roll;
            book.search(roll);
        }
        else if (choice == 3) {
            book.average();
        }

    } while (choice != 4);

    return 0;
}
