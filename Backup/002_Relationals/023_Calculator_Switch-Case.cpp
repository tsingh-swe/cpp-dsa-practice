#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"Enter the two numbers:";
    cin>>a>>b;
    cout<<endl;
    char ch;
    cout<<"Please, enter the character:";
    cin>>ch;
    switch(ch){
        case '+' :
        cout<<"a+b = "<<a + b<<'\n';
        break;
        case '*' :
        cout<<"a*b = "<<a*b<<'\n';
        break;
        case '/' :
        cout<<"a/b = "<<a/b<<'\n';
        break;
        case '-' :
        cout<<"a-b = "<<a-b<<'\n';
        break;
        case '%' :
        cout<<"a%b = "<<a%b<<'\n';
        break;
        return 0;
    }
}