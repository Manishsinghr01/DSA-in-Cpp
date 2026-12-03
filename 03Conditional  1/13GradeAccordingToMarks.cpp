#include<iostream>
using namespace std;
int main(){
    cout<<"Enter Marks: ";
    int n;
    cin>>n;
    // if(n>=91 && n<=100){
    //     cout<<"Excellent";
    // }
    // if(n>=81 && n<=90){
    //     cout<<"Very Good";
    // }
    // if(n>=71 && n<=80){
    //     cout<<"Good";
    // }
    // if(n>=61 && n<=70){
    //     cout<<"Can do better.";
    // }
    // if(n>=51 && n<=60){
    //     cout<<"Average";
    // }
    // if(n>=40 && n<=50){
    //     cout<<"Below avg";
    // }
    // if(n<40){
    //     cout<<"fail";
    // }

//     if(n>=91){
//         cout<<"Excellent";
//     }
//     else{
//         if(n>=81){
//             cout<<"Very good";
//         }
//         else{
//             if(n>=71){
//                 cout<<"Good";
//             }
//             else{
//                 if(n>=61){
//                     cout<<"Can do better.";
//                 }
//                 else{
//                     if(n>=51){
//                         cout<<"Average";
//                     }
//                     else{
//                         if(n>=40){
//                             cout<<"Below Avg";
//                         }
//                         else{
//                             if(n<40){
//                                 cout<<"Fail";
//                             }
//                         }
//                     }
//                 }
//             }
//         }
//     }
//BETTER WAYS TO DO THIS QUESTION 
//WITH THE HELP OF  [ELSE IF ]
if(n>=90){
    cout<<"Excellent";
}
else if(n>=81){
    cout<<"very good";
}
else if(n>=71){
    cout<<"very good";
}
else if(n>=61){
    cout<<"Can do Better.";
}
else if(n>=51){
    cout<<"Average";
}
else if(n>=41){
    cout<<"Below Average";
}
else{
    cout<<"Fail";
}
    
}

    