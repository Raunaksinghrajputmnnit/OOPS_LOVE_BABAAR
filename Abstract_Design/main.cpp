// lets suppose bird.h class dii vo basiclly bta rha hai bird.eat kesem krtaa hai 
#include<iostream>
#include "bird.h"
using namespace std;
void birddoessomething(Bird*& bird){
    bird->eat();
    bird->fly();
    bird->eat();
    bird->fly();
    bird->eat();
    bird->fly();
    bird->eat();
    bird->fly();
    bird->eat();
    bird->fly();
}
int main(){
    Bird *bird= new Eagle();
    birddoessomething(bird);
    // isse faida ye hua isse app ek line change kiya har jgh change ho gya 
    // isse maintence easy ho gya hai
    // ab koi naya bird bhe ayega vo bird.h me jaake naya peigon daal diya 
    // isse kitna asan ho fya vo abtarct class ki use krke interfce bna diya 
    

}