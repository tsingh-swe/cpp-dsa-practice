#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    int a=1;
    for(int i=1; i<=n; i++){
        if(i%2==0){
            cout<<n--;

        }
        else {
            cout<<a;
            a++;
        }
      
        cout<<endl;
    }
    return 0;
}