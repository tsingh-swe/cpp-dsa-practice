#include<iostream>
using namespace std;
int main(){
    int x=6;
    int y = (x<= 23)? ((x>12) ? x-4 : x*4) : ((x<12) ? x/4 : x+4);
    cout<<y<<endl;
    int a,b,c;
    cout<<"Enter the three numbers:";
    cin>>a>>b>>c;
    int greatest_number= (a>b)? ((a>c)? a : c) : ((b>c)? b : c );
    cout<<"The largest number is:"<<greatest_number;
    return 0;

}