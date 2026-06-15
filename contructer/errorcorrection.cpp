#include <iostream>
using namespace std;

class Hero{
    private:
    int health;
    public:
    int lvl;
};
int main(){
    //creation of object
    Hero ramesh;
    ramesh.lvl=9;
    cout<<ramesh.lvl<<endl;
    cout<<ramesh.health<<endl;
    // this gives error but i want to acces the health then how is possible
    // here comes concept of getter and setter
}
// error is pvt member 