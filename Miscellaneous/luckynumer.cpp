#include<iostream>
using namespace std;

int main(){
    int num;
    int count = 0;
    int rem;
    cin>>num;
    while(num>0){
        rem = num % 10;
        num /= 10;
        if(rem==4 || rem == 7){
            count++;
        }else{
            break;
        }
    }
    if(count == 4 || count == 7){
        cout<<"YES";
    }else{
        cout<<"NO";
    }
}