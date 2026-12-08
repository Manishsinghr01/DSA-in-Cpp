#include<iostream>
using namespace std;
int main(){
        int n;
        cout<<"No.s of rows: ";
        cin>>n;
        //2n-1 stars
        for(int i=1;i<=2*n-1;i++){
            cout<<i;
        }
        cout<<endl;
        int m=n-1;  //new line
        int nsp=1;
        for(int i=1;i<=m;i++){
            int a=1;
            // Number
            for(int j=1;j<=m+1-i;j++){
               cout<<a;
               a++;
            }
            // Space
            for(int k=1;k<=nsp;k++){
                cout<<" ";
                a++;
            }
            nsp+=2;
            //number
            for(int j=1;j<=m+1-i;j++){
               cout<<a;
               a++;
            }
            cout<<endl;
        }
        
    

}