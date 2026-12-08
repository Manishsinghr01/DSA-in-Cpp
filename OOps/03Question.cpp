#include<iostream>
using namespace std;

class Book{
public:
    char name;
    int price;
    int NoOfPages;

public:
    int countBook(int p){
        if(price<p)
            return 1;
        else
            return 0;
    }
    bool IsBookPresent(char book ){
        if(name==book)
         return true;
        else false;
    }
};

int main(){
    Book harryPotter;
    harryPotter.name='H';
    harryPotter.price=1000;
    harryPotter.NoOfPages=500;

    cout<<harryPotter.countBook(100);
}
