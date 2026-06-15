#include <iostream>
using namespace std;

class Hero{
    private:
    int health;
    public:
    char lvl;
    void print(){
        cout<<lvl<<endl;
    }
    int gethealth(){
        return health;
    }
    char getlvl(){
        return lvl;
    }
    void sethealth(int h){
        health=h;
    }
    void setlvl(char l){
        lvl=l;
    }
};
int main(){
    //creation of object
    Hero ramesh;
    cout<<"Ramesh health is "<<ramesh.gethealth()<<endl;
    ramesh.sethealth(70);
    ramesh.lvl='A';
    cout<<"Health is "<<ramesh.gethealth()<<endl;
    cout<<ramesh.lvl<<endl;
   
}
// error is pvt member 