#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double t1, t2;
    cout << "Temperature City 1: ";
    cin >> t1;
    cout << "Temperature City 2: ";
    cin >> t2;

    if (fabs(t1 - t2) > 10)
        cout << "Difference is too Big" << endl;

    cout << "Program Ends";
    return 0;
}
