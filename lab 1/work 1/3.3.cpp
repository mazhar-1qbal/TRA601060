#include <iostream>
using namespace std;

int main() {
    float temperature;
    cout << "Enter the current temperature in Centigrade: ";
    cin >> temperature;
    if (temperature > 30) {
        cout << "It is warm today" << endl;
    } 
	else {
        cout << "It is cool today" << endl;
    }
    return 0;
}
