#include<iostream>
using namespace std;
int main(){
   //explicit typecasting
   char x ='A';
   cout<<(int)x<<endl;
   char y ='+';
   cout<<(int)y<<endl;

  char c ='@';
  int ascii= (int)c;

  cout<<ascii<<endl;

//implicit typecasting
  char  b='^';
  ascii = b;
  cout<<ascii<<endl;

 char ch1 = 'A';
 char ch2 = 'a';
 cout<<ch1+ch2<<endl;
 cout<<(char)('a'+1)<<endl;
 return 0;
}
