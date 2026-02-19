#include <iostream>
#include <string>

using namespace std;

class Student {
public:
    string name;
    int rollNumber;
    char grade;

    // Member function to display student details
    void displayDetails() {
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Grade: " << grade << endl;
    }

    // Member function to update the grade
    void updateGrade(char newGrade) {
        grade = newGrade;
    }
};

int main() {
    // Creating an instance of Student
    Student student;

    // Setting student details
    student.name = "John Doe";
    student.rollNumber = 101;
    student.grade = 'A';

    // Displaying student details
    cout << "Initial Student Details:" << endl;
    student.displayDetails();

    // Updating student's grade
    student.updateGrade('B');

    // Displaying updated student details
    cout << "Updated Student Details:" << endl;
    student.displayDetails();

    return 0;
}

