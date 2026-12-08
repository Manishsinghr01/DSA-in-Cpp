#include<iostream>
using namespace std;

class Player{
 private:
    int health;
    int age;
    int score;
    bool alive;

    public:
    int getHealth(){
        return health;
    }
    int getAge(){
        return age;
    }
    int getScore(){
        return score;
    }
    int isAlive(){
        return alive;
    }

    void setHealth(int health){
       this->health=health;
    }
    void setAge(int age){
        this->age=age;
    }
    void setScore(int score){
        this->score=score;
    }
    void setIsAlive(int alive){
        this->alive=alive;
    }

};

// void add(int a, int b){
//     cout<<a+b;
// }

int addScore(Player a , Player b){
    return a.getScore() + b.getScore();
}

Player getMaxScorePlayer(Player a, Player b){
    if(a.getScore()>b.getScore())
        return a;
    else
        return b;    
}

int main(){

    Player harsh;  //Object creation, Statically
    Player raghav;

    harsh.setAge(28);
    harsh.setScore(100);
    harsh.setHealth(70);
    harsh.setIsAlive(true);
    

    raghav.setAge(200);
     raghav.setScore(150);
    raghav.setHealth(500);
    raghav.setIsAlive(false);
   

    //add(10,60);

    cout<<addScore(harsh,raghav);

    Player sanket=getMaxScorePlayer(harsh , raghav);
    cout<<sanket.getScore();
}