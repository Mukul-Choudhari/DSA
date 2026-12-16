/*
print sum of numbers from 1 to N. Ask N as user input.
*/

#include<iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter a number: ";
    cin>>n;

    int sum = 0;
    int i = 1;

    while(i<=n){
        sum = sum+i;
        i = i+1;
    }
    cout<<"Sum is: "<<sum<<endl;
    
    return 0;
}
/*
here we have used while loop. we can also use the direct sum formula instead.
sum = n(1+n)/2
*/