#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter Output: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        //for "i" odd number 
        // for(int j=1;j<=2*i-1;j+=2){
        //     cout<<j;
        // }
        int a=1;
        for(int j=1;j<=i;j++){
            cout<<a;
            a+=2;
        }
        cout<<endl;
    
    }
}