#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number:";
    cin>>n;
    int i=1;
    do{
        cout<<i<<" ";
        i++;
    }while(i<=n);
    int j=1;
  
    char choice;
    do {
    cout << "Run again? (y/n): ";
    cin >> choice;
    } while (choice == 'y');

//     Common uses:

// Menus that must display once
// Password/input validation
// Repeating an operation until the user confirms
// User-defined games or calculators


    return 0;
}