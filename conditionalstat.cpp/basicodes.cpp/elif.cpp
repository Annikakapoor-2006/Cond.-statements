#include<iostream>
using namespace std;

int main(){
    int marks;
    cout<<"enter marks:";
    cin>>marks;

    if(marks>90){
        cout<<"grade A\n";
    }
    else if(marks<=90 && marks>80){
        cout <<"grade B\n";
    }
    else if(marks<=80 && marks>70){
        cout << "grade C\n";
    }
    else if(marks<=70 && marks>60){
        cout<<"grade D\n";
    }
    else{
        cout<<"Poor, work hard";
    }

 }
