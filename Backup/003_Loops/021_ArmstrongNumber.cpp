#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    int p;
    int s =n;
    int t=0;
    while(n>0){
      p = n%10;
      p = p*p*p;
    
      t = t + p;
      n /= 10;


    }
    if( s == t){
        cout<<"Armstrong Number";
    }
    else{
        cout<<"Not an Armstrong Number";
    }
    return 0;
}