#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number:";
    cin>>n;
    int a;
    cout<<"Enter the first number of the series:";
    cin>>a;
    int d;
    cout<<"Enter the common difference:";
    cin>>d;
    int x;
    x = a + (n-1)*d;
    for(int i=a; i<=x; i += d){
        cout<<i<<" ";
    }
    cout<<endl;
    for( int z=1; z<=n; z++){
        cout<<3*z-1<<" ";
    }
    cout<<endl;
    int b=2;
    for(int w=1; w<=n; w++){
        cout<<b<<" ";
        b +=3;
    }
    return 0;
}