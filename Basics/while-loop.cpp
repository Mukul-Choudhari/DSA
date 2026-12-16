#include<iostream>
using namespace std;

int main(){

    int n;
    cout<<"Enter a number: ";
    cin>>n;

    int i = 0; // we can start i from any number we want.
    while(i<=n){
        cout<<i<<" "; // use endl instead of " " if u want in column
        i++;
    }
    
    return 0;
}