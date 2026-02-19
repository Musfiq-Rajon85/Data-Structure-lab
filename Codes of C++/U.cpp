#include <iostream>
using namespace std;

class StudentAchievementsClass{
private:
    int awards;
    int medals;
    int certificates;

public:
    // Constructor to set the student's achievements
    StudentAchievementsClass(int numAwards, int numMedals, int numCertificates) {
        awards = numAwards;
        medals = numMedals;
        certificates = numCertificates;
        cout << "Student's achievements set:" << endl;
    }

    // Destructor to display a message when the achievements are recognized
    ~StudentAchievementsClass() {
        cout << "Student's achievements recognized:" << endl;
    }

    // Function to display the student's achievements
    void displayAchievements() {
        cout << "Awards: " << awards << endl;
        cout << "Medals: " << medals << endl;
        cout << "Certificates: " << certificates << endl;
    }
};

int main(){
    // Using class
    StudentAchievementsClass U(3, 2, 1); // Creating object and setting achievements
    U.displayAchievements(); // Displaying achievements
    return 0;
}

