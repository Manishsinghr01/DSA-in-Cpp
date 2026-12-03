//without using && , || operators.
#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter 1st integers.";
    cin>>a;
    cout<<"Enter 2st integers.";
    cin>>b;
    cout<<"Enter 3st integers.";
    cin>>c;
    if(a>b){
        if(a>c){
            cout<<a<<" "<<"is greatest Numbrer.";
        }
        else{ //c>a , a>b  -- c>a>b
            cout<<c<<" "<<"is greatest.";
        }
    }
    else{   // b > a
         if(b>c){
            cout<<b<<" "<<"is greatest.";
         }
         else{ // c > b > a
            cout<<c<<" "<<"is greatest.";
         }
    }


}