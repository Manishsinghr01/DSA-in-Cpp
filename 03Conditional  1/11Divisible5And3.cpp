#include<iostream>
using namespace std;
int main(){
    cout<<"Enter an integer: ";
    int n;
    cin>>n;
    if(n%5==0){
        if(n%3==0){
            cout<<"Number is divisible by 5 and 3.";
        }
        else{  //n%5==0 but n%3!=0 , n 5 se divisible hai not 3 se
            cout<<"Number is divisible by 5 but not 3.";
        }
    }
    else{
        cout<<"Not maching condition.";
    }
}