#include <iostream>
using namespace std;
int main() {
    float base, height, area;
    cout << "Enter the base of the triangle: ";
    cin >> base;
    cout << "Enter the height of the triangle: ";
    cin >> height;
    //formula
    area = 0.5 * base * height;
    cout << "The Area of the Right-angled Triangle is: " << area << endl;
    return 0;
}
