#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"enter value of n:";
    cin>>n;
    for(int i=1;i<=n-1;i++)
    {
        if(n%i==0){
            cout<<"its a prime number"<<endl;
        }
        else {
            cout<<"its a non prime number"<<endl;
        }
    }
}