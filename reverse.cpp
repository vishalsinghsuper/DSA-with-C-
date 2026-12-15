#include<iostream>
using namespace std;

int reverse(int n){
    int rem = 0, rev = 0;
    while(n>0){
        rem = n%10;
        rev = rev*10 + rem;
        n = n/10;
    }
    return rev;
}

int main(){
    int num;
    cout<<"enter a number: ";
    cin>>num;
    cout<<"reversed number = ";
    cout<<reverse(num)<<endl;
    if(num==reverse(num)){
        cout<<"Palindrome number";
    }else{
        cout<<"Not a palindrome number";
    }
    return 0;
}