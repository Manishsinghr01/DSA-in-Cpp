#include<iostream>
using namespace std;
int main(){
    cout<<"Enter Your Number: ";
    int n;
    cin>>n;
    if(n>=100 && n<=999)
    cout<<"Three digit number.";
    else
    cout<<"Not Three digit Number.";
}