#include<iostream>
using namespace std;

char ch ='A';

/*int main(){
    int n,sum=0;
    cout<<"value of n:";
    cin>>n;
    for(int i=1;i<=n;i+=2){
        sum+=i;

    }
    cout<<sum<<endl;
    return 0;
}*/
// combining loops and if else
int main(){
    int n=5;
    int oddSum=0;
    for(int i=1;i<=n;i++){
        if(n%2!=0){
            oddSum+=i;
        }
    }
    cout<<"odd sum = "<<oddSum;
    return 0;
}