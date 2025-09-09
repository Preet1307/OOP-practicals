#include<iostream>
using namespace std;
class Number{
private:
    int value;
public:
//If value not given considers 0 bydefault
    Number(int v=0){
        value=v;
    }

    Number operator++(){
        value+=100;
        return *this;
    }

    friend Number operator++(Number &n,int);

    void display(){
        cout<<"Value: "<<value<<endl;
    }

};

Number operator++(Number &n,int){
    Number temp=n;
    n.value+=100;
    return temp;
}

int main(){
    Number num1(60);
    Number num2(300);

    cout<<"Original Values: "<<endl;
    num1.display();
    num2.display();

    ++num1;
    cout<<"After Prefix Increment(++num1): \n";
    num1.display();

    num2++;
    cout<<"After Postfix Increment(num2++): \n";
    num2.display();

    return 0;
}