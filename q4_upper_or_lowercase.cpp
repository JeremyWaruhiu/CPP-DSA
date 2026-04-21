#include <iostream>
using namespace std;

// Function to check case
void checkCharacterCase(char ch) {

    if (ch >= 'A' && ch <= 'Z') {
        cout << ch << " is an uppercase letter." << endl;
    } else if (ch >= 'a' && ch <= 'z') {
        cout << ch << " is a lowercase letter." << endl;
    } else {
        cout << ch << " is not an alphabet letter." << endl;
    }
}

int main() {

    char ch;

    cout << "Enter a character: ";
    cin >> ch;

    checkCharacterCase(ch);

    return 0;
}