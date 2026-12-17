#include<iostream>
using namespace std;

char grades(int n)
{
    if(n>=90){
        return 'A';
    } else if(n>=80 && n < 90){
        return 'B';
    } else if(n>=70 && n < 80){
        return 'C';
    } else if(n>=60 && n < 70){
        return 'D';
    } else {
        return 'E';
    }
}

int main(){
    int n;
    cout<<"enter your marks: ";
    cin>>n;
    cout<<grades(n);
    return 0;
}