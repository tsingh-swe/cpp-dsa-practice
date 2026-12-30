#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    bool flag=0;
    cin>>n;
    for(int i=2; i<=n-1; i++){
        if(n%i == 0){
        
         flag =1;
         break;
        }
       
    }
    if (flag==1){
        cout<<"Not a prime number";
    }
    else cout<<"Prime Number";
    
    return 0;
}