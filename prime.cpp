#include<iostream>
using namespace std;

bool PrimeNumber(int num){

    for(int i = 2; i*i <= num; i++){
        if(num%i == 0){
            return false;
            break;
        }
    }
    return true;
}

int main(){
    int num;
    cout<<"Enter number to check: ";
    cin>>num;
    if(PrimeNumber(num)){
        cout<<"It is a prime number.";
    } else{
        cout<<"It is not a prime number.";
    }
    return 0;
}