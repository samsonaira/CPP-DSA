#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double radius, volume;
    const double PI = 3.14159265358979;

    cout << "Enter the radius of the sphere (cm): ";
    cin >> radius;

    volume = (4.0 / 3.0) * PI * pow(radius, 3);

    cout << "Volume of the sphere = " << volume << endl;

    return 0;
}

//Question 2