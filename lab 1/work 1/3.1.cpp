#include <iostream>
#include <string>
using namespace std;
int main() {
    float science, math, english;
    float total, average;
    cout << "--- Student Grade Reporter ---" << endl;
    cout << "Enter Science marks: ";
    cin >> science;
    cout << "Enter Math marks: ";
    cin >> math;
    cout << "Enter English marks: ";
    cin >> english;
    total = science + math + english;
    average = total / 3;
    cout << "Average Percentage: " << average << "%" << endl;
    if (average > 40) {
        cout << "Result: PASSED" << endl;
    } 
	else {
        cout << "Result: FAILED" << endl;
    }
    return 0;
}

