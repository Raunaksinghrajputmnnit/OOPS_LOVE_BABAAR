#include <iostream>
using namespace std;

class abc {
    int x;
    int *y;
    const int z;

public:

    // Constructor using Initialization List
    abc(int _x, int _y, int _z = 0)
        : x(_x), y(new int(_y)), z(_z)
    {
        cout << "in init list" << endl;
    }

    int getX() const {
        return x;
    }

    void setX(int _val) {
        x = _val;
    }

    int getY() const {
        return *y;
    }

    void setY(int _val) {
        *y = _val;
    }

    int getZ() const {
        return z;
    }

    ~abc() {
        delete y;
    }
};

int main() {
    // const int x = 5; // x is constant.

// initialization can be done.
// but we can't re-assign a value.

// x = 10;  // Error

// cout << x << endl;

    abc a(1, 20, 3);

    cout << a.getX() << " "
         << a.getY() << " "
         << a.getZ() << endl;

    return 0;
}