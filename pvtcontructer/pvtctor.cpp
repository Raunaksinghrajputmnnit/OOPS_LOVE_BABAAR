#include <iostream>  
using namespace std;  

class Box
{
    int width;        // Private data member (default access in class is private)

    // Private constructor
    // Only Box itself and friend classes can create Box objects
    Box(int _w) : width(_w) {}

public:

    // Getter function
    // const means this function will not modify the object
    int getWidth() const
    {
        return width; // Return width value
    }
    void setWidth(int _val)
    {
        width = _val; 
    }
    // It can access private members and private constructor of Box:Make BoxFactory a friend class
    friend class BoxFactory;
};

class BoxFactory
{
    int count;  // Keeps track of how many boxes are created

public:

    // Factory method to create Box objects
    Box getABox(int _w)
    {
        ++count;      // Increase count whenever a box is created

        // Allowed because BoxFactory is a friend of Box
        return Box(_w);
    }
};
int main(){
    BoxFactory bfact;
    Box b=bfact.getABox(6);
    // factory function k thorugh mai acces kr skat hu
    cout<<b.getWidth()<<endl;
   return 0;
}