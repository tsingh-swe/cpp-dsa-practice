#include<iostream>
using namespace std;
int main()
{
    float x ;
    cout<<"Enter a number:";
    cin>>x;
    int y = int(x);
    if (x==(float)y) cout<<"Integer number"<<endl;
    else cout<<"Not an integer"<<endl;
    bool b =(2==2.0);
    cout<<b;
    return 0;
}