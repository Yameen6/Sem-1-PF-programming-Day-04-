#include <iostream>
using namespace std;
int main()
{
    int number;
    cout << "Enter a number between 0 and 100:";
    cin >> number;

    if (number<0 || number>100) {
        cout << "Enter a number in range! " << endl;
    }
    else if (number == 0) cout << "zero" << endl;
    else if (number == 1) cout << "one" << endl;
    else if (number == 2) cout << "two" << endl;
    else if (number == 3) cout << "three" << endl;
    else if (number == 4) cout << "four" << endl;
    else if (number == 5) cout << "five" << endl;
    else if (number == 6) cout << "six" << endl;
    else if (number == 7) cout << "seven" << endl;
    else if (number == 8) cout << "eight" << endl;
    else if (number == 9) cout << "nine" << endl;
    else if (number == 10) cout << "ten" << endl;
    else if (number == 11) cout << "eleven" << endl;
    else if (number == 12) cout << "twelve" << endl;
    else if (number == 13) cout << "thirteen" << endl;
    else if (number == 14) cout << "fourteen" << endl;
    else if (number == 15) cout << "fifteen" << endl;
    else if (number == 16) cout << "sixteen" << endl;
    else if (number == 17) cout << "seventeen" << endl;
    else if (number == 18) cout << "eighteen" << endl;
    else if (number == 19) cout << "nineteen" << endl;
    else if (number == 20) cout << "twenty" << endl;
    else if (number == 30) cout << "thirty" << endl;
    else if (number == 40) cout << "fourty" << endl;
    else if (number == 50) cout << "fifty" << endl;
    else if (number == 60) cout << "sixty" << endl;
    else if (number == 70) cout << "seventy" << endl;
    else if (number == 80) cout << "eighty" << endl;
    else if (number == 90) cout << "ninety" << endl;
    else if (number == 100) cout << "hundred" << endl;

    else {
        int tens,ones;
        tens = number / 10;
        ones = number % 10;

        if (tens == 2) cout << "Twenty";
        else if (tens == 3) cout << "Thirty";
        else if (tens == 4) cout << "Forty";
        else if (tens == 5) cout << "Fifty";
        else if (tens == 6) cout << "Sixty";
        else if (tens == 7) cout << "Seventy";
        else if (tens == 8) cout << "Eighty";
        else if (tens == 9) cout << "Ninety";

        if (ones == 1) cout << " One" << endl;
        else if (ones == 2) cout << " Two" << endl;
        else if (ones == 3) cout << " Three" << endl;
        else if (ones == 4) cout << " Four" << endl;
        else if (ones == 5) cout << " Five" << endl;
        else if (ones == 6) cout << " Six" << endl;
        else if (ones == 7) cout << " Seven" << endl;
        else if (ones == 8) cout << " Eight" << endl;
        else if (ones == 9) cout << " Nine" << endl;

    }
    return 0;
}
