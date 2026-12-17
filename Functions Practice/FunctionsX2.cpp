#include<iostream>
using namespace std;

int squares(int n){
    return n*n;
}

int SumOfSquares(int a, int b){
    return (squares(a)) + (squares(b));
}

int main(){
    int n1, n2;
    cout<<"enter two numbers: ";
    cin>>n1>>n2;
    cout<<SumOfSquares(n1, n2);
    return 0;
}