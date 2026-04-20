#include <iostream>
using namespace std;

int main() {
    const int SIZE = 5;
    double arr[SIZE];
    double sum = 0, average;

    // Loop to input 5 values into the array
    cout << "Enter 5 values:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Enter value " << i + 1 << ": ";
        cin >> arr[i];
        sum += arr[i];
    }

    // Calculate average
    average = sum / SIZE;

    // Display the values entered
    cout << "\n===== Array Values =====" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Value " << i + 1 << ": " << arr[i] << endl;
    }

    // Display the average
    cout << "\n===== Result =====" << endl;
    // cout << "Sum     : " << sum     << endl;
    cout << "Average : " << average << endl;

    return 0;
}

//Question 6