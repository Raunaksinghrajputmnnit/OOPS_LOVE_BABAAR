#include<iostream>
using namespace std;
class complex{
public:
   int real;
   int imag;
   complex(){
    real=imag=-1;
   }
   complex operator+(const complex&B){
     complex temp;
     temp.real=this->real+B.real;
     temp.imag=this->imag+B.imag;
     return temp;
   }
   complex(int r,int i):real(r),imag(i){};
   void print(){
    printf("[%d+i%d]\n",this->real,this->imag);
   }

};
int main(){
    complex C(3,4);
    C.print();
    complex B(3,4);
      B.print();
    //complex A=C+B;
    // isse error ayega bcs + opertor directly add nhe kr skte to hum ab apma opertor bna skte hai 
     complex A=C+B; 
     A.print();
     // ab error nhe ayega 
    return 0;
}