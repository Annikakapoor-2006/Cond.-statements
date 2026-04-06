#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter the character:";
    cin>>ch;
   if ('a'<=ch && ch<='z') {
    cout<<"lowercase";
     }
    else{
        cout<<"uppercase";
        }
   
}//when we compare char values with integers that is asii valuesof the char then it is a implicit type conversion
 
//Ternary statemnts:
//in ternary statemts we use:
//condition? str1:str2
//ex: n>=0? pos:neg
// if true then pos if not then neg
 