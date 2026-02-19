#include<iostream>
using namespace std;

struct Student{
    int id;
    string name;
    double cgpa;

    /*void showDetails(){

        cout<<"Id:"<<" "<<id<<endl;
        cout<<"Name:"<<" "<<name<<endl;
        cout<<"CGPA:"<<" "<<cgpa<<endl;

    }*/
};

int main(){
    Student s1;
    s1.id=1234;
    s1.name="Musfiq";
    s1.cgpa=3.89;

    cout<<"ID:"<<s1.id<<endl;
    /*s1.showDetails();*/
}
