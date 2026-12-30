#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    int factor_count=0;
    for(int i =1; i<=n; i++){
        if(n%i ==0){
            factor_count++;
        }
    }
    cout<<factor_count<<endl;
    if(factor_count ==1){
        cout<<"Neither Prime nor Composite";
    }
    else if(factor_count > 2){
        cout<<"Composite Number";
    }
    else{
        cout<<"Prime Number";
    }
    return 0;
}