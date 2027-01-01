#include<iostream>
using namespace std;

int main(){
    int num;
    int sum = 0;
    cin>>num;
    int temp = num;
    while(temp>0){
        int rem = temp%10;
        sum = sum + rem;
        temp /= 10;
    }
    if(num%sum==0){
        cout<<"Yes";
    }else{
        cout<<"No";
    }
}