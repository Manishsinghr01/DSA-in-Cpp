#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    //Method:- 1
//     int a=5;
//     for(int i=1;i<=n;i++){
//         if(i%2!=0) a=1; // For row odd
//         else a=0;  // For row even 
//         for(int j=1;j<=i;j++){
//             cout<<a;
//             //Flipping 
//             if(a==1) a=0;
//             else a=1;
//         }
//         cout<<endl;
//     }

//Method:- 2

    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            if((i+j)%2==0) cout<<1;
            else cout<<0;
        }
        cout<<endl;
    }
}