#include <iostream>
using namespace std;
int main() {
	float n1, n2, n3, sum, average;
	cout << "Enter three numbers (separated by space or enter): ";
	cin >> n1 >> n2 >> n3;
	sum = n1 + n2 + n3;
	average = sum / 3;
	cout << "\n--- Results ---" << endl;
	cout << "Sum: " << sum << endl;
	cout << "Average: " << average << endl;
	return 0;
}
