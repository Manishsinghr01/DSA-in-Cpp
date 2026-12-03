#include<iostream>
using namespace std;
int main(){
    cout<<"Enter 1st number: ";
    int a,b,c;
    cin>>a;
    cout<<"Enter 2rd number: ";
    cin>>b;
    cout<<"Enter 3rd number: ";
    cin>>c;
    if(a>b && a>c)
    cout<<"The greatest number is: "<<a;
    if(b>a && b>c)
    cout<<"The greatest number is: "<<b;
    if(c>a && c>b)
    cout<<"The greatest number is: "<<c;
}