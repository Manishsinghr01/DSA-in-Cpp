#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter your number: ";
    cin>>n;
    // for(int i=1;i<=2*n-1;i=i+2){
    //     cout<<i<<endl;
    // }

    //seperate Variable:
    // 1 3 5 7 9  . . . . 
    int a=1;
    for(int i=1;i<=n;i++){
        cout<<a<<endl;
        a=a+2;
    }
}