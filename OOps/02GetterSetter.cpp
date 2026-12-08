#include<iostream>
using namespace std;

class Player{
    private:
    int score;
    int health;

    public:
    // Setter
    void setScore( int s){
        score=s;
    }

    void sethealth(int h){
        health =h;
    }
    //Getter 
    int getscore(){
        return score;
    }
    int getHealth(){
        return health;
    }


};

int main(){

    Player harsh;
    harsh.setScore(10);
    harsh.sethealth(50);
    cout<<harsh.getHealth();
    cout<<harsh.getscore();

}