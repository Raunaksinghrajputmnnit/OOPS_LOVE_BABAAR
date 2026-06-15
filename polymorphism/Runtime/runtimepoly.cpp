#include<iostream>
using namespace std;
class Shape{
    public:
    // this is virtual key word 
    // final keyword likhne se overide nhe kr skte 
    // final likhne se inherit nhe kr payenge 
      virtual void draw() {
        cout<<"Generic drawing :"<<endl;
    }
};
class Circle:public Shape{
    public:
    //override mens ki base class se function override kr dii gyi hai 
    void draw() {
        cout<<"Circle drawing :"<<endl;
    }
};
class Rectangle:public Shape{
    public:
    void draw() {
        cout<<"Circle drawing :"<<endl;
    }
}; 
void ShapeDrawing(Shape*s){
    s->draw();
}
int main(){
     Circle C;
     Rectangle R;
   // ShapeDrawing(C); //this give error bcs of &
   // ShapeDrawing(&C); //o/p is Generic drawing : without virtual keywrod 
    // now u see o/p is genric drawing means base class ki call ho rhe hai bcs compliler 
    // ki time vo base class ko draw ko read kr rha hai but what i want ki mai jis bhe shape
    // ke pointer ko point krke call kru vo vhe call ho but yha to base class ki dra call ho rhe hai
    // we can acheive this through virtual keyword it says ki mujhe abhe serios mt lo compile time k samay
    // mai deciosn runtime pe lunga that called late binding 
   // ShapeDrawing(&C);
    // now o/p is Circle drawing : now u can draw multiple figue with the help of shape draing funtion 

   
     // Without virtual keyword
    
//    Shape *s = new Shape();
//    s->draw();
// // UPCASTING
//    Shape *s3 = new Circle();
//     s3->draw();
//     Circle *c = new Circle();
//     c->draw();
// // DOWNCASTING
//     Shape *s2 = new Shape();
//     Circle *c2 = (Circle *)s2;
//     c2->draw();
    
   //With virtual keyword
    Shape *s = new Shape();
   s->draw();
// UPCASTING
   Shape *s3 = new Circle();
    s3->draw();
    Circle *c = new Circle();
    c->draw();
// DOWNCASTING
    Shape *s2 = new Shape();
    Circle *c2 = (Circle *)s2;
    c2->draw();


}