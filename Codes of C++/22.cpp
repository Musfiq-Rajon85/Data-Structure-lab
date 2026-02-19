#include <iostream>
#include <string>
using namespace std;

struct Student{
public:
    string name;
    int rollNumber;
    float marks;
    char grade;

    // Function to input student details
    void setDetails(string n, int r, float m, char g) {
       name = n;
       rollNumber = r;
       marks = m;
       grade = g;
    }

    // Function to display student details
    void displayDetails() {
        cout << "Name: " << name << endl;
        cout << "Roll number: " << rollNumber << endl;
        cout << "Marks: " << marks << endl;
        cout << "Grade: " << grade << endl;
    }

    // Function to calculate grade based on marks
    void calculateGrade(){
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

int main(){
    Student s;

    // Input student details
    string name;
    int rollNumber;
    float marks;
    char grade;

    cout << "Enter student name: ";
    cin >> name;
    cout << "Enter roll number: ";
    cin >> rollNumber;
    cout << "Enter marks: ";
    cin >> marks;

    // Set student details
    s.setDetails(name, rollNumber, marks, grade);
    s.calculateGrade();

    // Display student details
    cout << "Details of student:" << endl;
    s.displayDetails();

    return 0;
}

