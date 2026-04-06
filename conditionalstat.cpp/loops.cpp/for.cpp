#include<iostream>
using namespace std;
int main(){
    int n,sum=0;
    cout<< "enter value of n:";
    cin>>n;
for(int i=0;i<=n;i++){
    sum+=i;
if(i==5){
    break;
}
}
    cout << "sum =" <<sum;
return 0;
}