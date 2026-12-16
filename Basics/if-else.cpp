#include<iostream>
using namespace std;

int main(){

    int a,b;

    cout<<"Enter value of a: ";
    cin>>a;

    cout<<"Enter value of b: ";
    cin>>b;

    if(a>b){
        cout<<"a is greater than b.";
    }
    else if(a==b){
        cout<<"a and b are equal.";
    }
    else{
        cout<<"b is greater than a.";
    }

    return 0;
}