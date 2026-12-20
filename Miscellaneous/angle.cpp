#include<iostream>
using namespace std;

int main(){
    int ent, marks;
    cin>>ent>>marks;
    if(ent>=60 && marks >= 60){
        cout<<"admission confirmed";
    }else{
        cout<<"admission rejected";
    }
}