#include<iostream>
#include<string>
using namespace std;
//Base Class
class Person{
public:
    string name="Preet";
    int age=18;
};
//Base Class
class Academic{
public:
    int rollno=34;
    int Maths=25;
    int DSA=30;
    int OOP=26;
};
//Derived Class
class Student:public Person,public Academic{
public:
    void total(){
    int totalmarks;
    totalmarks=Maths+DSA+OOP;
    cout<<"\nName: "<<name;
    cout<<"\nTotal Marks: "<<totalmarks;
    }

};

int main(){
    Student S1;
    S1.total();
    return 0;
}
