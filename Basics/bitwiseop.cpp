#include<iostream>
using namespace std;

int main(){
    int a;
    cout<<"Enter a: ";
    cin>>a;

    int b;
    cout<<"Enter b: ";
    cin>>b;

    cout<<"a&b(AND) is: "<<(a&b)<<endl;
    cout<<"a|b(OR) is: "<<(a|b)<<endl;
    cout<<"~a(NOT) is: "<<~a<<endl;
    cout<<"a^b(XOR) is: "<<(a^b)<<endl;
    
}