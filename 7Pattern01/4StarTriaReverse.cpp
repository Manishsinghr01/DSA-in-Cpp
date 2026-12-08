#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter input: ";
    cin>>n;
    //no. of start=n+1-i
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n+1-i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
} 