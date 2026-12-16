/*
give input as character as 'ch'. 
If user enters from a to z, print lowercase.
If user enters from A to Z, print uppercase.
If user enters from 0 to 9, print numeric.
If user enters none of the above, print special characters.
*/

#include<iostream>
using namespace std;

int main(){

    char ch;
    cout<<"Enter character: ";
    cin>>ch;

    if(ch>=97 && ch<=122){
        cout<<"You entered a lowercase character.";
    }
    else if(ch>=65 && ch<=90){
        cout<<"You entered an uppercase character.";
    }
    else if(ch>=48 && ch<=57){
        cout<<"You entered a numeric character.";
    }
    else{
        cout<<"You entered a special character.";
    }

    return 0;
}