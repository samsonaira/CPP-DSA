#include <iostream>
using namespace std;

// Function to calculate area
double calculateArea(double side) {
    return side * side;
}

// Function to calculate perimeter
double calculatePerimeter(double side) {
    return 4 * side;
}

int main() {
    double side;

    cout << "Enter the side length of the square: ";
    cin >> side;

    cout << "\n Your Calculations " << endl;
    cout << "Side Length : " << side           << endl;
    cout << "Area        : " << calculateArea(side)      << endl;
    cout << "Perimeter   : " << calculatePerimeter(side) << endl;

    return 0;
}
//Question 3