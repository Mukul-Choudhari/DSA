/*
Sum of odd numbers from 1 to n.
*/

#include<iostream>
using namespace std;


int main(){

    int n;
    cout<<"Enter a number: ";
    cin>>n;

    long long k = (n+1)/2;
    long long sum = k*k;

    cout<<"Sum: "<<sum<<endl;
    return 0;
}