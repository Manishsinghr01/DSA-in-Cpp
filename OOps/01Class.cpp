#include<iostream>
using namespace std;

class Player{
    public:
    int score;  // data member
    int health;

    void showhealth(){  // Member function
        cout<<"Health is: "<< health<<endl;
    }
    void showscore(){
        cout<<"Score: "<<score;
    }
};


int main(){

    Player amit;
    amit.score=90;
    amit.health=100;

    amit.showhealth();
    amit.showscore();
    
}