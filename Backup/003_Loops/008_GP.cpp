#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    int r;
    cout<<"Enter the common ratio";
    cin>>r;
    int a=1;
    for(int i=1; i<=n; i++){
        cout<<a<<" ";
        a *=r;
    }
    cout<<endl;

    return 0;
}