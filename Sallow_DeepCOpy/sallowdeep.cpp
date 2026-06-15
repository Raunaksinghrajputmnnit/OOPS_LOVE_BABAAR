#include <iostream>
using namespace std;

class abc {
public:
    int x;
    int *y;

    abc(int _x, int _y)
        : x(_x), y(new int(_y)) {}
    // defult dumb copy contructer :shallow copy
    abc (const abc &obj){
        x=obj.x;
        y=obj.y;
    }
    //OUR MSART DEEP COPY 
    // isme hum log a ke y ki value uthyi aur uss value ko kisi new location pe daal di
    // aur uska ddres humne y ko de dya 
    //   abc (const abc &obj){
    //     x=obj.x;
    //      y=new int(*obj.y);
    //  }

    void print() const {
        printf( "X:%d\nPTR Y:%p\nContent of Y (*y):%d\n\n",x,y,*y);
    }
    ~abc(){
    delete y;
    }
};

int main() {
    // abc a(1, 2);
    // a.print();
    // // now declare antother varible
    // abc b=a;// yaha apka copy contructer called hota hai 
    // b.print();
    // op same aa rha hai but dono pointer same address ko point kr rhe hai 
    // dono varible ek dusre se interdependent ho gye 
    // // hum do alag alg object bna rhe lekin dono ek dusre interdependent hai 
    // *b.y=20;
    // b.print();
    // a.print();
    // isme problem ye hai ki aapne b ke y chnnage yo apka a k y bhe chnagr ho gya jbki bas maic opy chahr rha tha
    


    abc *a=new abc(1,2);
    abc b(0,0);
    b=*a;
    delete a;
    return 0;
}