#include <iostream>
#include <string>
using namespace std;

int main() {
    string country;
    double price, discount = 0;

    cout << "Country: ";
    cin >> country;
    cout << "Ticket Price: ";
    cin >> price;

    if (country == "Ireland")
        discount = 0.10;
    else
        discount = 0.05;

    cout << "Discounted Price: " << price - (price * discount);
    return 0;
}