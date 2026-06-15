#include<iostream>
using namespace std;
class abc{
public:
    int x,y;
    // is print function me ek this ki keyword hti hai jo us partucular object ko point krta hai
    void print(){
        cout<<x<<" "<<y<<endl;
    }
};
int  main(){
    abc obj1={2,3};
    abc obj2={3,4};
    obj1.print();
    obj2.print();
    // now we want x,y jo dono class k instances se relate krenge lets see how we make using static 
    return 0;

}
// iska explanntion sstatic2 fil me dekho 