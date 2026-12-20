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

    cout<<(17>>1)<<endl;
    cout<<(17>>2)<<endl;
    cout<<(19<<1)<<endl;
    cout<<(21<<2)<<endl;
    
}