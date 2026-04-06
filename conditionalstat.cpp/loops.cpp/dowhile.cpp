#include<iostream>
using namespace std;
  
int main(){
    int n = 8;
    int i = 1;

    do {
        cout<<i<<" ";
        i++;
    } while(i<=n); //even if the condition is wrong atleast do loop will be executed
    cout<< endl;
    return 0;
}