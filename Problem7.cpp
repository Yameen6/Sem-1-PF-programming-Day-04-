#include <iostream>
#include <cmath>
using namespace std;

int main() {
    string figure;
    cin >> figure;
    double area;

    if (figure == "Square") {
        double s;
        cin >> s;
        area = s * s;
    } else if (figure == "Rectangle") {
        double l, w;
        cin >> l >> w;
        area = l * w;
    } else if (figure == "Circle") {
        double r;
        cin >> r;
        area = M_PI * r * r;
    } else if (figure == "Triangle") {
        double b, h;
        cin >> b >> h;
        area = 0.5 * b * h;
    }

    cout << area;
    return 0;
}
