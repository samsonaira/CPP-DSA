#include <iostream>
using namespace std;

int main() {
    double x = 0, y = 20;

    do {
        y = y - 4;
        x = x + (2.0 / y);
    } while (y >= 6);

    cout << "x = " << x << endl;

    return 0;
}
//Question 5