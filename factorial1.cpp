#include<iostream>
using namespace std;

int factorial(long long n){
    int fact = 1;
    for(int i = 1; i <= n; i++){
        fact = fact*i;
    }
    return fact;
}

int main(){
    int num;
    cout<<"enter the number: ";
    cin>>num;
    cout<<factorial(num)<<endl;
}