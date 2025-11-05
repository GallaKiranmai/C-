#include <iostream>
using namespace std;

class unary {
    int x, y, z;

public:
    void get() {
        x = 20;
        y = -40;
        z = -54;
    }

    void show() {
        cout << "X = " << x << endl;
        cout << "Y = " << y << endl;
        cout << "Z = " << z << endl;
    }

    void operator -() {
        x = -x;
        y = -y;
        z = -z;
    }
};

int main() {
    unary u;
    u.get();
    -u;
    u.show();
    return 0;
}