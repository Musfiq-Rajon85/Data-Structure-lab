#include <iostream>
using namespace std;

void displayGrade(int marks) {
    cout<<"Marks:"<<marks<<", Grade: ";
    if (marks>=91 && marks<=100)
        cout<<"AA";
    else if (marks>=81 && marks<=90)
        cout<<"AB";
    else if (marks>=71 && marks<=80)
        cout<<"BB";
    else if (marks>=61 && marks<=70)
        cout<<"BC";
    else if (marks >= 51 && marks<=60)
        cout<<"CD";
    else if (marks>=41 && marks<=50)
        cout<<"DD";
    else
        cout<<"Fail";
    cout<<endl;
}

int main() {
    int marks;
    cout<<"Enter your marks:";
    cin>>marks;

    if(marks<0 || marks>100){
        cout<<"Invalid marks entered. Marks should be between 0 and 100."<<endl;
        return 1;
    }

    displayGrade(marks);

    return 0;
}
