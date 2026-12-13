#include<iostream>
using namespace std;

int Dec2Bin(int decNum){
    int ans = 0, pow = 1;

    while(decNum > 0){
        int rem = decNum % 2;
        decNum = decNum / 2;

        ans = ans + (rem*pow);
        pow *= 10;
    }
    return ans;    //binary form
}

int main(){
    int n;
    cout<<"Enter the upper range limit: ";
    cin>>n;

    for(int i = 1; i <= n; i++){
        cout<<Dec2Bin(i)<<endl;
    }
    return 0;
}