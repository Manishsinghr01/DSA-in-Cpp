#include<iostream>
using namespace std;
int main(){
    cout<<"Enter Alphabet : ";
    char ch;
    cin>>ch;
    int ascii=(int)ch;
    if((ascii>=97 && ascii<=122) || (ascii>=56 && ascii<=90)){
    cout<<"Alphabet ";
    }
    else
    cout<<"Not a alphabet. ";
    
}