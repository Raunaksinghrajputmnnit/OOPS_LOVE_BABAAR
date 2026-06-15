#include<iostream>
using namespace std;
class abc{
public:
    static int x,y;
    
    void print(){
        cout<<x<<" "<<y<<endl;
    }
};
// we have to decaalre static memebr like ::
int abc::x;
int abc::y;
// hum onj1,obj2 k x nhe bol rhe uss class k x,y bol rhe menas koi object bnaega vo isi x,y se relate hoga 
// uss class k saare instce iss varible ko share krenge 
int  main(){
    abc obj1;
    abc obj2;
    obj1.x=5;
    obj1.y=6;
    //obj1.print();
    // iska o/p 5,6 aa rha hai 
    obj2.x=7;
    obj2.y=9;
    // to vese obj1 k o/p to 5,6 aana chiye lekin nhe uska o/p 7,9 bcs ab abc class ke koi bhe oj declare kroge un sab k o/p 5,6 hoga 
    // saare instaces ek he copy ko share krenge 
    obj2.print();
    obj1.print();


}
// iska explanntion sstatic2 fil me dekho 