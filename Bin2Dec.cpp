#include<iostream>
using namespace std;

int Bin2Dec(int binNum){
    int ans = 0, pow = 1;

    while(binNum>0){
        int rem = binNum % 10;
        ans = ans + (rem*pow);

        binNum /= 10;
        pow *= 2;
    }
    return ans;   //decimal form
}

int main(){
    int num;
    cout<<"Enter binary form: ";
    cin>>num;
    cout<<Bin2Dec(num)<<endl;
}