#include<iostream>
using namespace std;
int main(){
    int a, b, c;
    cout<<"Enter the three sides:"<<endl;
    cin>>a>>b>>c;
    if(a+b > c and b+c > a and a+c > b){
        cout<<"It is a triangle";
    }
    else{
        cout<<"It is not a triangle";
    }
    return 0;
}