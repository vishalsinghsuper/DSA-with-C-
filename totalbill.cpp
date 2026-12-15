#include<iostream>
using namespace std;

double totalBill(double &price, double taxPercent =18){
    int total = price + ((taxPercent/100)*price);
    return total;
}
int main(){
    double  total,taxPercent = 18;;
    cout<<"enter bill: ";
    cin>>total;
    totalBill(total,taxPercent);
    cout<<totalBill;
}