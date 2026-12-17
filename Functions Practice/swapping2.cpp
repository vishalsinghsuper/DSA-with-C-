#include<iostream>
using namespace std;

void swap(int &a, int &b){
    a = a+b;
    b = a-b;
    a = a-b;
}

int main(){
    int x = 3, y = 4;
    swap(x,y);
    cout<<x<<" "<<y;
}