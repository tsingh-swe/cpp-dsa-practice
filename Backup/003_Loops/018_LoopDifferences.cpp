#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;

    // for loop is used when we precisely know the exact number of iterations to perform. It won't execute a single iteration unless the conditions are met.

    for(int i=1; i<=n; i++){
        cout<<i<<" ";
    }

    cout<<"\n";

    // while loop is used when we want to perform something until a particular condition is met but don't know the exact number of required iterations.

    int i=1;
    while(i<=n){
        cout<<i<<" ";
        i++;
    }
    cout<<endl;
    
    //do while loop will perform the first iteration and then check the condition. It will perform the first iteration even if the actual condition is not met.
    
    int j=100;
    do{
        cout<<j<<" ";
        i++;
    }while(j<n);
    return 0;

}