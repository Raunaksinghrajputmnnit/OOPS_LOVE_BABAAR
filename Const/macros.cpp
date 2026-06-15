#include<iostream>
using namespace std;
#define PI 3.14
// compiler se phle preprcessor krta hai aur jaha jaha PI hai uski value replace kr deta hai 
// readiblith badhti hai isse 
float CircleArea(float r){
    return PI*r*r;
}
int main(){
   cout<<CircleArea(6.5)<<endl;
   return 0;
}