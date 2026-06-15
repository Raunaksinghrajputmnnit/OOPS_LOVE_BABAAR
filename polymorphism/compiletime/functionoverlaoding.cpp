#include<iostream>
using namespace std;
class ADD{
    public:
     int add(int x,int y){
        cout<<"sum of 2 numbers x and y"<<endl;
        return x+y;
     }
     int add(double x,int y){
        cout<<"sum of 3 numers"<<endl;
        return x+y;
     }
};
int main(){
    ADD a;
    cout<<a.add(3,4)<<endl;
    // function name same but arguemnt is diffrent this is function overriding 
    cout<<a.add(3,4)<<endl;
}