#include<iostream>
#include<iomanip>//for setfill and setw
using namespace std;
 class Time{
private:
    int hours;
    int mins;
public:
//giving default value 0
    Time(): hours(0), mins(0) {};
//giving istream and ostream access to hours and mins
    friend istream& operator>>(istream &in, Time &t);
    friend ostream& operator<<(ostream &out,const Time &t);
 };

 istream& operator>>(istream &in, Time &t){
    cout<<"Enter hours: "<<endl;
    in>>t.hours;
    cout<<"Enter mins: "<<endl;
    in>>t.mins;
//Normalization of hours and mins
    if(t.mins>=60){
        t.hours+=t.mins/60;
        t.mins=t.mins%60;
    }
    return in;
 }
//setw sets width and setfill fills empty space with given input
 ostream& operator<<(ostream &out,const Time &t){
    out<<setw(2)<<setfill('0')<<t.hours<<":"<<setw(2)<<setfill('0')<<t.mins;
    return out;
 }

 int main(){
    Time t;
    cin>>t;
    cout<<"Formatted Time: "<<t<<endl;
    return 0;
 }