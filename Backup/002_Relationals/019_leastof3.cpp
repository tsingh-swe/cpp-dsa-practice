#include<iostream>
using namespace std;
int main(){
    int a, b, c;
    cout<<"Enter the three numbers:";
    cin>>a>>b>>c;
    if(a<b){
        if(a<c){
            cout<<"a is the least";
        }
        else{
            cout<<"c is the least";
        }
    }
    else if(b<a){
        if(b<c){
            cout<<"b is the least";
        }
        else{
            cout<<"c is the least";
        }
    }
    else{
        cout<<"All are same/Invalid Input";
    }
    return 0;
}