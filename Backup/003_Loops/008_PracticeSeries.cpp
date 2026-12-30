#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    int d;
    cout<<"Enter the Common Difference";
    cin>>d;
    int a=99;
    for(int i=1; i<=n; i++){
        cout<<a<<" ";
        a -= d;

    }
    return 0;
}