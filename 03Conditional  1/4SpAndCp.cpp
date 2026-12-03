#include<iostream>
using namespace std;
int main(){
    cout<<"Enter cost price: ";
    int cp;
    cin>>cp;
    cout<<"Enter Selling price: ";
    int sp;
    cin>>sp;
    if(sp>cp)
    cout<<"PROFIT And Profit is:"<<sp-cp;
    if(sp<cp)
    cout<<"LOSS and Loss is :"<<cp-sp;
    if(sp==cp)
    cout<<"No profit no loss,";



}