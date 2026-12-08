#include<iostream>
using namespace std;
void find(int n , int*ptr1, int*  ptr2){
    int temp = n;
    if(temp < 0) temp = -temp;
    *ptr2 = temp % 10;  // LastDigit
    while(temp > 9){
        temp /= 10;
    }
    *ptr1 = temp;
    return;

}
int main(){
    int n;
    cin >> n;
    int firstDigit, lastDigit;
    int* ptr1=&firstDigit;
    int* ptr2=&lastDigit;

    find(n, ptr1 , ptr2);
    cout<<firstDigit<<" "<<lastDigit;

}