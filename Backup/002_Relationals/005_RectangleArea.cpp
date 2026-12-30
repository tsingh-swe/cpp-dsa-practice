#include<iostream>
using namespace std;
int main()
{
    float l;
    cout<<"Enter the length:"<<endl;
    cin>>l;
    float b;
    cout<<"Enter the breadth:"<<endl;
    cin>>b;
    float area = l*b;
    float perimeter =2*(l+b);
    cout<<"Area:"<<" "<<area<<endl<<"Perimeter:"<<" "<<perimeter<<endl;
    if(area>perimeter){
        cout<<"Area is larger than the perimeter";
    }
    else{
        cout<<"Perimeter is larger than the area";
    }
    return 0;
}