#include<iostream>
using namespace std;

int main(){
  int lines;
  cin>>lines;
  int arr[lines];
  int count=0;
  for(int i = 0; i < lines; i++){
    cin>>arr[i];
  }
  for(int i = 0; i < lines; i++){
    while(arr[i]>0){
        int rem = arr[i]%10;
        arr[i] = arr[i]/10;
    
    if(rem==4){
        count++;
    }
}
    cout<<count<<endl;
    count = 0;
  }
}