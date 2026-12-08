#include<iostream>
#include<vector>
using namespace std;
// taking input when size of vector is given.
// int main(){
//     vector<int> v(5);  //vector of size 5 and all elements are 1
//     for(int i=0 ; i<=5 ; i++){
//         cin>>v[i]; 
//     }

//     for(int i=0 ; i<5 ; i++){
//         cout<<v[i]<<" "; 
//     }
// }

//when size of vector is not given 

int main(){
    vector<int> v;

    for(int i=0;i<=v.size();i++){
        int x;
        cin>>x;
        v.push_back(x);
    }

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    
}