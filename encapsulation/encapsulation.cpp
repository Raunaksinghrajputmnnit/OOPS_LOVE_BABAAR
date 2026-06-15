#include<iostream>
using namespace std;
class Student{
public:
    string name;
    int age;
    int nos;
    int id;
private:
    int gpa;
    string gf;
public:
    Student(){
        cout<<"defult contructer called"<<endl;
    }
    // parametrized constructer 
    // wihtin class we can acces private memebr 
    Student(int id,string name,int age,int nos,int gpa,string gf){
        this->id=id;
        this->name=name;
        this->age=age;
        this->nos=nos;
        this->gf=gf;
        this->gpa=gpa;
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
    void setgpa(int a){
        this->gpa=a;
    }
    void getgpa(){
        cout<<this->gpa<<endl;
    }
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
    private:
    void gfchating(){
        cout<<this->name<<"chattingn with his gf "<<endl;
    }
};
// always remeber your contructer should be public
int main(){
    Student A(1,"Raunak",18,6,7,"vishu");
    cout<<A.name<<endl;
    
    A.setgpa(9);
    A.getgpa();
    // this gives error bacuse it is declared as private memeber 
    return 0;

}
