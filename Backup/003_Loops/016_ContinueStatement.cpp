#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    for(int i=1; i<=n; i++){
        if(i%3 ==0){
            continue;
        }
        
        else{
            cout<<i<<" ";
       
        }
      
    }
    cout<<"\n";
    int j=1;
    for(; j<=n;){   //for loop written similar to the while loop
        if(j%3 ==0){
            j++;
            continue;
        }
        else{
            cout<<j<<" ";
        }
        j++;
    }
    
    return 0;
}