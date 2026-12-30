#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    for(int i=n; i>=1; i--){
        cout<<i<<" ";
    }
    cout<<endl;
    for(int i=1; i<=n; i++){
        cout<<i+n-1<<" ";
    }
    return 0;
}