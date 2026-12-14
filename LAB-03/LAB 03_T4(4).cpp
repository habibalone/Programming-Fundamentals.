#include <iostream>
using namespace std;
int main() {
    int quiz1 = 7, quiz2 = 8, quiz3 = 9;
    double fahrenheit = 98.6;
    int obtained = 45, total = 60;
    int bonus = 10;
    // BUG 1: brackets lagaye
    double average = (quiz1 + quiz2 + quiz3) / 3.0;
    // BUG 2: 5 / 9 = 0 hota hai, is liye 5.0 / 9.0
    double celsius = 5.0 / 9.0 * (fahrenheit - 32);
    // BUG 3: pehle 100 se multiply kiya
    double percentage = obtained * 100.0 / total;
    // BUG 4: =+ galat tha, += sahi hai
    bonus += 5;
    // BUG 5: 17.5 ki jagah 17 likha
    int leftover = 17 % 4;
    cout << "Average : " << average << endl;
    cout << "Celsius : " << celsius << endl;
    cout << "Percentage : " << percentage << endl;
    cout << "Bonus : " << bonus << endl;
    cout << "Leftover : " << leftover << endl;
    return 0;
}
