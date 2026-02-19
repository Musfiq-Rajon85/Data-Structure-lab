
#include<iostream>
using namespace std;
int main()
{
    include <iostream>
using namespace std;

int main() {
    // Input from the user
    int classes_held, classes_attended;

    cout << "Enter the number of classes held: ";
    cin >> classes_held;

    cout << "Enter the number of classes attended: ";
    cin >> classes_attended;

    // Calculating attendance percentage
    double attendance_percentage = (static_cast<double>(classes_attended) / classes_held) * 100;

    // Checking if the student is allowed to sit for the exam
    if (attendance_percentage >= 80) {
        cout << "The student's attendance percentage is " << attendance_percentage << "%." << endl;
        cout << "The student is allowed to sit for the exam." << endl;
    } else {
        cout << "The student's attendance percentage is " << attendance_percentage << "%." << endl;
        cout << "The student is not allowed to sit for the exam." << endl;
    }

    return 0
}

