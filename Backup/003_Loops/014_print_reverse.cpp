#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    int p;
    p=n;
    int rev =0;
    
    while( n > 0){
        rev = rev * 10 + (n%10);
       
        n=n/10;

    }

    cout<<rev<<endl;
    

    if( rev==p){
        cout<<"Pallindrome";
    }
    else{
        cout<<"Not Pallindrome";
    }
    return 0;
}