#include<iostream>
using namespace std;

void swap(int &a, int &b){
    int temp = a;
    a = b;
    b = temp;
}

int main(){
    int x,y;
    cout<<"Input two number to swap: ";
    cin>>x>>y;
    cout<<"Before: "<<x<<" "<<y<<endl;
    cout<<"After: ";
    swap(x,y);
    cout<<x<<" "<<y<<endl;
}