#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

class Student {
private:
    int rollNo;
    string name;
    float marks;

public:
    // Constructor
    Student(int r, string n, float m) {
        rollNo = r;
        name = n;
        marks = m;
    }

    // Display student details
    void display() {
        cout << left << setw(10) << rollNo
             << setw(20) << name
             << setw(10) << marks << endl;
    }

    // Getter functions
    int getRollNo() {
        return rollNo;
    }

    string getName() {
        return name;
    }

    float getMarks() {
        return marks;
    }

    // Update marks
    void updateMarks(float m) {
        marks = m;
    }
};

class StudentDatabase {
private:
    vector<Student> students;

public:
    // Add student
    void addStudent() {
        int roll;
        string name;
        float marks;

        cout << "\nEnter Roll Number: ";
        cin >> roll;

        cin.ignore();
        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Marks: ";
        cin >> marks;

        students.push_back(Student(roll, name, marks));

        cout << "Student Added Successfully!\n";
    }

    // Display all students
    void displayStudents() {
        if (students.empty()) {
            cout << "\nNo student records found!\n";
            return;
        }

        cout << "\n===== STUDENT RECORDS =====\n";
        cout << left << setw(10) << "Roll No"
             << setw(20) << "Name"
             << setw(10) << "Marks" << endl;

        cout << "----------------------------------------\n";

        for (int i = 0; i < students.size(); i++) {
            students[i].display();
        }
    }

    // Search student
    void searchStudent() {
        int roll;
        cout << "\nEnter Roll Number to Search: ";
        cin >> roll;

        for (int i = 0; i < students.size(); i++) {
            if (students[i].getRollNo() == roll) {
                cout << "\nStudent Found!\n";
                cout << left << setw(10) << "Roll No"
                     << setw(20) << "Name"
                     << setw(10) << "Marks" << endl;

                students[i].display();
                return;
            }
        }

        cout << "Student Not Found!\n";
    }

    // Delete student
    void deleteStudent() {
        int roll;
        cout << "\nEnter Roll Number to Delete: ";
        cin >> roll;

        for (int i = 0; i < students.size(); i++) {
            if (students[i].getRollNo() == roll) {
                students.erase(students.begin() + i);
                cout << "Student Deleted Successfully!\n";
                return;
            }
        }

        cout << "Student Not Found!\n";
    }

    // Update student marks
    void updateStudent() {
        int roll;
        float newMarks;

        cout << "\nEnter Roll Number to Update: ";
        cin >> roll;

        for (int i = 0; i < students.size(); i++) {
            if (students[i].getRollNo() == roll) {
                cout << "Enter New Marks: ";
                cin >> newMarks;

                students[i].updateMarks(newMarks);

                cout << "Marks Updated Successfully!\n";
                return;
            }
        }

        cout << "Student Not Found!\n";
    }
};

int main() {
    StudentDatabase db;

    int choice;

    do {
        cout << "\n========== STUDENT DATABASE MANAGEMENT ==========\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student Marks\n";
        cout << "5. Delete Student\n";
        cout << "6. Exit\n";

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            db.addStudent();
            break;

        case 2:
            db.displayStudents();
            break;

        case 3:
            db.searchStudent();
            break;

        case 4:
            db.updateStudent();
            break;

        case 5:
            db.deleteStudent();
            break;

        case 6:
            cout << "\nExiting Program...\n";
            break;

        default:
            cout << "\nInvalid Choice! Try Again.\n";
        }

    } while (choice != 6);

    return 0;
}
