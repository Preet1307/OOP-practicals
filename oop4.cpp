#include<iostream>
#include<vector>//Store name and marks
#include<string>//for name
#include<algorithm>// for sorting
using namespace std;
class Student{
public:
    string name;
    int marks;
//Initialize values
    Student(string n,int m){
        name=n;
        marks=m;
    }
//Display names and marks
    void display()const{
        cout<<"Name: "<<name<<" "<<"Marks: "<<marks<<endl;
    }
};
//Comparator for sortByName
static bool sortByName(const Student &s1, const Student &s2){
    return s1.name<s2.name;
}
//Comparator for sortByMarks
static bool sortByMarks(const Student &s1, const Student &s2){
    return s1.marks<s2.marks;
}

int main(){
    vector<Student> students;//Craete a vector of Students
    students.push_back(Student("Ravi",56));//push values
    students.push_back(Student("Sita",45));
    students.push_back(Student("Ram",23));
    students.push_back(Student("Om",25));
//Prints full vector data
    cout<<"Original List: \n";
    for(const auto &s : students){
        s.display();
    }
//Sorts according to the comparator
    sort(students.begin(),students.end(),sortByName);
    cout<<"Sorted by Name: \n";
    for(const auto &s:students)
        s.display();

    sort(students.begin(),students.end(),sortByMarks);
    cout<<"Sorted ny Marks: \n";
    for(const auto &s:students)
        s.display();

    return 0;
}
