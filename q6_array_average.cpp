#include <iostream>
using namespace std;

int main() {
    double values[5];
    double sum = 0, average;

    // Input 5 values
    for (int i = 0; i < 5; i++) {
        cout << "Enter value " << i + 1 << ": ";
        cin >> values[i];
        sum += values[i];
    }

    average = sum / 5;

    cout << "The average of the values is: " << average << endl;

    return 0;
}