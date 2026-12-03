#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter month number: ";
    cin>>x;
    switch(x){
        case 1 : // Jan
        cout<<"31";
        break;
        case 2 : //Feb
        cout<<"28";
        break;
        case 3 :  //March
        cout<<"31";
        break;
        case 4 :  //april
        cout<<"30";
        break;
        case 5 :   //may
        cout<<"31";
        break;
        case 6 :  //june
        cout<<"30";
        break;
        case 7 :   //july
        cout<<"31";
        break;
        case 8 :  //august
        cout<<"31";
        break;
        case 9 :  //sept 
        cout<<"30";
        break;
        case 10 :  //oct
        cout<<"31";
        break;
        case 11 :  //nov
        cout<<"30";
        break;
        case 12 :  //dec
        cout<<"31";
        break;
        default:
        cout<<"Invalid Number.";
    }
    
    
}