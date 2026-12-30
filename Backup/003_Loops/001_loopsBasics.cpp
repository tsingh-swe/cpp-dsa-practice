#include<iostream>
using namespace std;
int main(){
    for(int i=1; i<=3; i++){
        cout<<"hello"<<endl;
    }
    int x=1;
    for(int i=1; i<=100; i++){
        cout<<x++<<endl;
    }
    for(int i=1; i<=100; i++){
        cout<<i<<" ";
    }
    return 0;
}