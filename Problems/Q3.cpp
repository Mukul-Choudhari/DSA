/*
Sum of even numbers from 1 to n.
formula: (n//2)*(n//2 + 1)
*/

#include<iostream>
using namespace std;


int main(){

    int n;
    cout<<"Enter a number: ";
    cin>>n;

    long long k = n/2;
    long long sum = k*(k +1);

    cout<<"Sum: "<<sum<<endl;
    return 0;
}