#include<iostream>
using namespace std;

void PrimeList(int low, int high){
    for(int i = low; i <= high; i++){
        if(i<=1){
            continue;
        }
        bool isPrime = true;
        for(int j = 2; j*j<= i; j++){
            if(i%j == 0){
                isPrime = false;
                break;
            }
            }
            if(isPrime){
                cout<<i<<", ";
            }
        }
    }

    int main(){
        int low, high;
        cout<<"Enter the range: ";
        cin>>low>>high;
        cout<<"Prime numbers between "<<low<<" and "<<high<<" are: ";
        PrimeList(low, high);
        cout<<endl;
        return 0;
    }