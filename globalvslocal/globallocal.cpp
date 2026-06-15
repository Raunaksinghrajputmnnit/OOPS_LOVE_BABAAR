#include<iostream>
using namespace std;
int x=2;
int main(){
  ::x=4; // :: for accesing global variable
  int x=8; // local to main fn
  cout<<x<<endl;
   cout<<::x<<endl;
  return 0;
}