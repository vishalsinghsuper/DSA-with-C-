#include<iostream>
using namespace std;

int hcf(int a, int b){
    while(b != 0){
        int rem = a%b;
        a = b;
        b = rem;
    }
    return a;
}

int main(){
    int x,y;
    cout<<"enter two number: ";
    cin>>x>>y;
    cout<<hcf(x,y)<<" is the hcf.";
    return 0;
}