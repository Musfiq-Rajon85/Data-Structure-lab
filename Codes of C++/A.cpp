#include <iostream>
#include <string>
using namespace std;

class Student{
private:
    string name;
    int rollNumber;
    float marks;
    char grade;

public:
    // Constructor
    Student() {
        cout << "Enter student name: ";
        cin >> name;
        cout << "Enter roll number: ";
        cin >> rollNumber;
        cout << "Enter marks: ";
        cin >> marks;
        calculateGrade();
    }

    // Destructor
    ~Student() {
        cout << "Student " << name << " with roll number " << rollNumber << " has graduated." << endl;
    }

    // Function to display student details
    void displayDetails() {
        cout << "Name: " << name << endl;
        cout << "Roll number: " << rollNumber << endl;
        cout << "Marks: " << marks << endl;
        cout << "Grade: " << grade << endl;
    }

    // Function to calculate grade based on marks
    void calculateGrade() {
        if (marks >= 90)
            grade = 'A';
        else if (marks >= 80)
            grade = 'B';
        else if (marks >= 70)
            grade = 'C';
        else if (marks >= 60)
            grade = 'D';
        else if (marks >= 50)
            grade = 'E';
        else
            grade = 'F'; // Fail
    }
};

int main() {
    {
        Student s;
        cout << "Student Details:" << endl;
        s.displayDetails();
    } // Destructor called here

    return 0;
}
