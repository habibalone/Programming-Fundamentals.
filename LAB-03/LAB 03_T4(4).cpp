#include <iostream>
using namespace std;
int main()
{
    int quiz1 = 7, quiz2 = 8, quiz3 = 9;
    double fahrenheit = 98.6;
    int obtained = 45, total = 60;
    int bonus = 10;

    double average = (quiz1 + quiz2 + quiz3) / 3.0; // BUG 1: Missing brackets, division was done before addition. (7 + 8 + 9) / 3 = 8
    double celsius = 5.0 / 9 * (fahrenheit - 32); // BUG 2: Integer division 5 / 9 = 0, so answer was always 0. Used 5.0 / 9
    double percentage = (double)obtained / total * 100; // BUG 3: Integer division 45 / 60 = 0. Cast to double for correct answer 75
    bonus += 5; // BUG 4: bonus =+ 5 means bonus = +5, not add 5. Correct is bonus += 5, so 10 + 5 = 15
    int leftover = 17 % 4; // BUG 5: Compile error, % cannot be used with double 17.5. Changed to int 17, 17 % 4 = 1

    cout << "Average : " << average << endl;
    cout << "Celsius : " << celsius << endl;
    cout << "Percentage : " << percentage << endl;
    cout << "Bonus : " << bonus << endl;
    cout << "Leftover : " << leftover << endl;
    return 0;
}
