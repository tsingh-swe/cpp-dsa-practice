#include<iostream>
using namespace std;
int main(){
    char c= 'A';
    cout<<"Alphabet"<<" "<<"ASCII Value";
    cout<<endl;
  
    for(int i=1; i<=26; i++){
        cout<<c<<"        "<<(int)c <<endl;
       c += 1;
    }
    return 0;
}