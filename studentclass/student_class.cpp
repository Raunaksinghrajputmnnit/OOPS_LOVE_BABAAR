#include<iostream>
using namespace std;
class Student{
    // attributes
    public:
    string name;
    int age;
    int nos;
    int id;
    // default contructer
    Student(){
        cout<<"defult contructer called"<<endl;
    }
    // parametrized constructer 
    Student(int id,string name,int age,int nos){
        this->id=id;
        this->name=name;
        this->age=age;
        this->nos=nos;
    }
    // copy contructer 
    Student(const Student&srcobj){
        cout<<"student copy contructer called"<<endl;
         this->id=srcobj.id;
        this->name=srcobj.name;
        this->age=srcobj.age;
        this->nos=srcobj.nos;

    }
    // priperties
     void sleep(){
        cout<<this->name<<" student sleep daily at 5:pm"<<endl;
    }
    void bunk(){
        cout<<this->name<<" bunk classes 2 timnes in a week"<<endl;
    }
    void eat(){
       cout<<"he loved to eat mango"<<endl;
    }
    ~Student(){
        cout<<"default destructer called"<<endl;
    }
};

int main(){
    // Student A;
    // A.age=15;
    // A.name="dj";
    // A.id=1;
    // A.nos=5;
    // A.sleep();
    // Student B;
    // B.age=15;
    // B.name="dj";
    // B.id=1;
    // B.nos=5;
    // B.sleep();
    // afte this line bth destrcuter called
    // since this is very messy code and for each estudent u have to call each time evrry tudent 
    // instead of this we make parametrized contructer  
    //Student A(1,"Raunak",22,6);
    // copy contructer me basically hum ek copy banate hai kisi ek alreday bane hue object ke 
    // Student C(A);
    // cout<<C.name<<endl;
    // dynamic allocation
    Student *A=new Student(1,"dj",20,5);
    cout<<A->name<<endl;
    cout<<A->age<<endl;
    delete A;
    return 0;

}
