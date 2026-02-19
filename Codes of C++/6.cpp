
#include <iostream>
#include <string>

using namespace std;

class Class6Student {
private:
    string name;
    int rollNumber;
    char grade;

public:
    // Constructor to initialize student details
    Class6Student(string studentName, int studentRoll, char studentGrade) {
        name = studentName;
        rollNumber = studentRoll;
        grade = studentGrade;
    }

    // Destructor to display a message when the student graduates
    ~Class6Student() {
        cout << "Student " << name << " with roll number " << rollNumber << " has graduated!" << endl;
    }

    // Function to display student details
    void displayDetails() {
        cout << "Name: " << name << endl;
        cout << "Roll number: " << rollNumber << endl;
        cout << "Grade: " << grade << endl;
    }
};

int main() {
    // Creating an instance of Class6Student using constructor
    Class6Student student("John Doe", 101, 'A');

    // Displaying student details
    cout << "Student Details:" << endl;
    student.displayDetails();

    // Note: The destructor will be called automatically when 'student' goes out of scope
    return 0;
}
