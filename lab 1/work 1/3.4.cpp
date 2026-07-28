#include <iostream>
using namespace std;
int main() {
    int quantity;
    const int PRICE_PER_UMBRELLA = 400;
    int totalPrice;
    cout << "Enter the number of umbrellas you want to buy: ";
    cin >> quantity;
    totalPrice = quantity * PRICE_PER_UMBRELLA;
    cout << "The total price for " << quantity << " umbrellas is: Rs " << totalPrice << endl;
    return 0;
}
