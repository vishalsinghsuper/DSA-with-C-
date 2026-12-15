#include<iostream>
using namespace std;

int sumDigits(int n){
    int sum = 0;
    while(n>0){
        int rev = n%10;
        sum += rev;
        n = n/10;
    }
    return sum;
}

int main(){
    int n;
    cout<<"enter number: ";
    cin>>n;
    cout<<sumDigits(n);
}