#include<iostream>
using namespace std;
int main(){
    char c;
    cout<<"Enter the character:";
    cin>>c;
   // if(65 <= (int)c && (int)c <= 90){
   if(c >= 'A' && c <= 'Z' ){
        cout<<"Capital Alphabet ";
    }
    else{
        cout<<"Not a Capital Alphabet";
    }
    return 0;
}