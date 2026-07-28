#include <iostream>
using namespace std;
int main() {
    int choice;
    float temp, convertedTemp;
    cout << "Temperature Converter" << endl;
    cout << "1. Convert Celsius to Fahrenheit" << endl;
    cout << "2. Convert Fahrenheit to Celsius" << endl;
    cout << "Enter your choice (1 or 2): ";
    cin >> choice;
    cout << "Enter the temperature value: ";
    cin >> temp;
    if (choice == 1) {
        convertedTemp = (temp * 9/5) + 32;
        cout << temp << "C is equal to " << convertedTemp << "F" << endl;
    } 
    else if (choice == 2) {
        convertedTemp = (temp - 32) * 5/9;
        cout << temp << "F is equal to " << convertedTemp << "C" << endl;
    } 
    else {
        cout << "Inv7alid choice selected." << endl;
    }
    return 0;
}
