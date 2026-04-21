#include <iostream>
using namespace std;

int main() {

    int days;
    long long seconds;

    cout << "Enter the number of days: ";
    cin >> days;

    seconds = days * 24LL * 60 * 60;

    cout << "There are " << seconds << " seconds in " << days << " days." << endl;

    return 0;
}