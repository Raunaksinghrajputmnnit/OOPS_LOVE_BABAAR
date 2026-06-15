#include<iostream>
using namespace std;
class Vehical{
    public:
    string name;
    int model;
    int no_of_tyre;
public:
   Vehical(string name,int model,int no_of_tyre){
    cout<<"Vehical contructeer caalled"<<endl;
       this->name=name;
       this->model=model;
       this->no_of_tyre=no_of_tyre;
   }
   void startEngine(){
    cout<<this->name<<"Engine has just started"<<endl;
   }
   void stopEngine(){
    cout<<"Engine has just stooped"<<endl;
   }
   ~Vehical(){
      cout<<"Vehical destructer called"<<endl;
   }
};
// we have inherit the base class of vehical in Car class 
class Car:public Vehical{
public:
   int no_of_door;
   int no_of_Ac;
   Car(string _name,int _model,int _no_of_tyre,int no_of_door,int no_of_Ac):Vehical(_name,_model,_no_of_tyre){
     cout<<"Car contructeer caalled"<<endl;
      this->no_of_door=no_of_door;
      this->no_of_Ac=no_of_Ac;
   }
   void StartAc(){
    cout<<this->name<<" ac has just stared "<<endl;
   }
   void door(){
    cout<<this->name<<"has"<<this->no_of_door<<endl;
   }
   ~Car(){
      cout<<"car destructer called"<<endl;
   }

};
int main(){
    Vehical A("Maruti",800,4);
    A.startEngine();
    A.stopEngine();
    Car C("Maruti",800,4,100,2);
    //cout<<C.name<<endl;
    // since appka pruvic mmrber car class k ander protected bn ga to ab ye main me privte ki trh kaam krega 
    C.StartAc();
    return 0;




}