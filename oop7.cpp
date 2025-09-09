#include<iostream>
using namespace std;
template<typename T>
//Bubble Sort logic
void sortArray(T arr[],int size){
    for(int i=0;i<size-1;++i){
        for(int j=0;j<size-i-1;++j){
            if(arr[j]>arr[j+1]){
                T temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
}
//Print Array
template<typename T>
void printArr(T arr[],int size){
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";//putting i here coz at the end we are accessing the same array
    }
    cout<<endl;
}

int main(){
    //Array Initialization
    int intArr[]={5,1,8,9,3};
    float floatArr[]={2.4,6.8,1.9,9.3,8.0};
    char charArr[]={'s','y','a','b','u'};
    int size=5;

    //Integer Array
    cout<<"Original Integer Array: "<<endl;
    printArr(intArr,size);
    cout<<"Sorted Integer Array: "<<endl;
    sortArray(intArr,size);
    printArr(intArr,size);

    //Float Array
    cout<<"Original Float Array: "<<endl;
    printArr(floatArr,size);
    cout<<"Sorted Float Array: "<<endl;
    sortArray(floatArr,size);
    printArr(floatArr,size);

    //Character Array
    cout<<"Original Character Array: "<<endl;
    printArr(charArr,size);
    cout<<"Sorted Character Array: "<<endl;
    sortArray(charArr,size);
    printArr(charArr,size);

    return 0;
}