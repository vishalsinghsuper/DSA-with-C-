#include<iostream>
using namespace std;

bool isPower(int n){
    return (n>0) && ((n & (n-1))==0);
}

int main(){
    int num;
    cout<<"Enter the number:";
    cin>>num;
    if(isPower(num)){
        cout<<num<<" is a power of 2.";
    }else{
        cout<<num<<" is not a power of 2.";
    }
    return 0;
}