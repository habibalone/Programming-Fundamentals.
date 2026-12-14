#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
int main() {
    double weightKg, heightCm;
    cout << "Weight (kg): ";
    cin >> weightKg;
    cout << "Height (cm): ";
    cin >> heightCm;
    double heightM = heightCm / 100;
    double bmi = weightKg / pow(heightM, 2);
    cout << fixed << setprecision(2);
    cout << "Height (m) : " << heightM << endl;
    cout << "BMI : " << bmi << endl;
    cout << "BMI rounded: " << static_cast<int>(round(bmi)) << endl;
    return 0;
}

