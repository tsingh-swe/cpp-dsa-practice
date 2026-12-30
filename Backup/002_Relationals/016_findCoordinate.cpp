#include<iostream>
using namespace std;
int main(){
    int x,y;
    cout<<"Enter the X co-oridnate";
    cin>>x;
    cout<<"Enter the y co-ordinate";
    cin>>y;
    if(x!=0 && y!=0){
        cout<<"It is in the X-Y plane";
    }
    else if(x==0 && y!=0){
        cout<<"It is in the Y plane";
    }
    else {
        cout<<"It is in the X quadrant";
    }
    return 0;
   
}