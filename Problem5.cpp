#include <iostream>
using namespace std;

int main() {
    int holidays, workingDays, totalPlay, diff;
    cout << "Enter number of holidays: ";
    cin >> holidays;
    workingDays = 365 - holidays;
    totalPlay = workingDays * 63 + holidays * 127;
    diff = abs(30000 - totalPlay);
    if (totalPlay > 30000)
        cout << "Tom will run away" << endl;
    else
        cout << "Tom sleeps well" << endl;
    cout << diff / 60 << " hours and " << diff % 60 << " minutes difference from norm." << endl;
    return 0;
}
