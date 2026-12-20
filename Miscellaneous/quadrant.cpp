#include<iostream>
using namespace std;

int main(){
    int a,b;
    cin>>a>>b;
    if(a==0 && b ==0){
        cout<<"origin";
    }else if (a>0 && b >0) {
        cout<<"first quadrant";
    }else if (a<0 && b>0) {
        cout<<" second quadrant";
    }else if (a<0 && b <0) {
        cout<<"third quadrant";
    }else {
        cout<<"fourth quadrant";
    }
}