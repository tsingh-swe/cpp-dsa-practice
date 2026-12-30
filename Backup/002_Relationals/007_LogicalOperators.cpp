#include<iostream>
using namespace std;
int main(){
int n;
cout<<"Enter the number:"<<endl;
cin>>n;
if(n>999 and  n<10000){ //and=&&  and operator->both conditions should be true.  OR operator->either of the conditions should be true.
    cout<<"4 Digit Number";
}
else{
    cout<<"Not a 4 digit number";
}
return 0;
}

