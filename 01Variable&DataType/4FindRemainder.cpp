#include<iostream>
using namespace std;
int main(){
    int a=5;  // a means Divident 
    int b=2;  // b is divisor
    int q=a/b;  // q is Quotient 
    int r;     // r is remainder
    r=a-(b*q);
    cout<<r;
}