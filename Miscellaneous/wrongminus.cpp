#include<iostream>
using namespace std;

int main(){
    int num, times;
    cin>>num>> times;
    for(int i = 1; i<= times; i++){
        if(num%10 == 0){
            num = num/10;
        }else{
            num = num -1;
        }
    }
    cout<<num;
}