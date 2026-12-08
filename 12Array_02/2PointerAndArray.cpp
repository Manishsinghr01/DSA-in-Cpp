#include<iostream>
using namespace std;

int main(){
    int arr[]={4,2,6,1,7};
    int *ptr = arr;  // // giving adddress
    for(int i=0;i<=4;i++){
        cout<<i[arr]<<" ";
        
    }
    ptr=arr;  // reset ptr to point to the first element of the array;
    
    *ptr =8; ////ptr[0]=8;
    ptr++;  // ptr now points to the second element of the array
    *ptr = 9; ////ptr[1]=9;
    ptr--;  //ptr now points to the first element of the array
    cout<<endl;
    for(int i=0;i<=4;i++){
        cout<<*ptr<<" ";
        ptr++;
    }
    ptr=arr;  // reset ptr to point to the first element of the array;

}