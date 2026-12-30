#include<iostream>
using namespace std;
int main()
{
    float Cost_Price;
    cout<<"Enter the Cost Price:";
    cin>>Cost_Price;
    float Selling_Price;
    cout<<"Enter the selling price:";
    cin>>Selling_Price;
    float Profit = Selling_Price-Cost_Price;
    float Loss =  Cost_Price-Selling_Price;
    if(Cost_Price > Selling_Price){
        cout<<"Loss:"<<" "<<Loss;
    }
    else if (Cost_Price < Selling_Price){
        cout<<"Profit:"<<" "<<Profit;

    }
    else {
    cout<<"Neither Proft nor Loss";
    }

}