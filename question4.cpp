#include <iostream>
#include <cctype>
using namespace std;

// Function to check the case of the character
void checkCase(char ch) {
    if (isupper(ch)) {
        cout << "'" << ch << "' is an UPPERCASE letter." << endl;
    } else if (islower(ch)) {
        cout << "'" << ch << "' is a LOWERCASE letter." << endl;
    } else {
        cout << "'" << ch << "' is not a letter." << endl;
    }
}

int main() {
    char ch;

    cout << "Enter a character: ";
    cin >> ch;

    checkCase(ch);

    return 0;
}

//Question 4