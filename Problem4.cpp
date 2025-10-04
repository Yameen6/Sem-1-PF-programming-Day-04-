#include <iostream>
using namespace std;

int main() {
    int red, white, tulip;
    double total, discount, payable;
    cout << "Enter number of Red Roses: ";
    cin >> red;
    cout << "Enter number of White Roses: ";
    cin >> white;
    cout << "Enter number of Tulips: ";
    cin >> tulip;

    total = red * 2.00 + white * 4.10 + tulip * 2.50;

    if (total > 200) {
        discount = total * 0.20;
        payable = total - discount;
        cout << "Original Price: $" << total << endl;
        cout << "Discounted Price: $" << payable << endl;
    } else {
        cout << "Total Price: $" << total << endl;
    }

    return 0;
}
