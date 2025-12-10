#include <iostream>
using namespace std;

int main() {
    int totalSeconds;
    int hh, mm, ss;
    int remaining;

    cout << "Enter total seconds: ";
    cin >> totalSeconds;

    // Calculate hours
    hh = totalSeconds / 3600;

    // Remaining seconds after hours
    remaining = totalSeconds % 3600;

    // Calculate minutes
    mm = remaining / 60;

    // Remaining seconds after minutes
    ss = remaining % 60;

    cout << "Time = " << hh << " : " << mm << " : " << ss << endl;

}