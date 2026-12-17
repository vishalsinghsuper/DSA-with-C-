#include<iostream>
using namespace std;

bool isprime(int n){
    if(n<2)
        return false;
    for(int i = 2; i<= n/2; i++){
        if(n%i == 0)
            return false;
    }
    return true;
}

int main(){
    int n;
    cout<<"enter a number: ";
    cin>>n;
    if(isprime(n)){
        cout<<"prime number"<<endl;
    }else{
        cout<<"Not a prime number"<<endl;
    }
    cout<<"Prime numbers from 1 to "<<n<<" is: ";
    for(int i = 2; i <= n; i++){
        if(isprime(i)){
            cout<<i<<" ";
        }

    }
    return 0;
}