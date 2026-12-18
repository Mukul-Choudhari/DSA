/*
Check whether a number is prime or not from 1 to n.
logic: if n%i==0 then not prime.
*/

#include<iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter a number: ";
    cin>>n;

    int i=2;
    while(i<n){
        if(n%i==0){
            cout<<i<<" is not a prime number."<<endl;
        }
        else{
            cout<<i<<" is a prime number."<<endl;
        }
        i = i+1;

    }
    return 0;
}