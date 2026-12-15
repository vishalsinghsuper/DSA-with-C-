#include<iostream>
using namespace std;

int swap(int &a, int &b){
    // 
    a = a+b;
    b = a-b;
    a = a-b;
    return a,b;
}

int main(){
    int a ,b;
    cout<<"enter number to swap: ";
    cin>>a>>b;
    swap(a,b);
    cout<<a<<" "<<b<<endl;
    return 0;
}