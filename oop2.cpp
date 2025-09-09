#include<iostream>
using namespace std;
class Rectangle{
private:
    int length;
    int width;
public:
    //Unparameterized constructor
    Rectangle(){
        length=1;
        width=1;
    }
    
    //Parameterized constructor
    Rectangle(int l,int w){
        length=l;
        width=w;
    }

    //Area fn
    void area(){
        int area=length*width;
        cout<<"Area: "<<area;
    }
};


int main(){
    Rectangle R1(2,2); //classname obj(atr1,atr2)....atr of para in constr
    R1.area();
}