#include<iostream>
using namespace std;

bool isPalindrome(int n){
    int temp = n, rev = 0;
    while(temp>0){
        int rem = temp%10;
        rev = rev * 10 + rem;
        temp /= 10;
    }
    return rev==n;
    
}

int main(){
    int num;
    cout<<"enter a number: ";
    cin>>num;
    if(isPalindrome(num)){
        cout<<"it is a palindrome number";
    }else {
        cout<<"not a palindrome";
    }
    }
