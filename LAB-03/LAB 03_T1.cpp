
#include <iostream>
using namespace std;
int main() {
    int totalSeconds;
    cout << "Enter total seconds: ";
    cin >> totalSeconds;
    int hours = totalSeconds / 3600;
    int remaining = totalSeconds % 3600;
    int minutes = remaining / 60;
    int seconds = remaining % 60;
    cout << totalSeconds << " seconds = " << hours << " h " << minutes << " min " << seconds << " s" << endl;
    return 0;
}
