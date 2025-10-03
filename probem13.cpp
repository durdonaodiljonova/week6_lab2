#include <iostream>
using namespace std;
int numberOfDaysInFebruary(int year) {
    if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0)) {
        return 29;
    }
    else {
        return 28;
    }
}
int main() {
    int year;
    cout << "Enter year: ";
    cin >> year;
    cout << "Number of days in february in this year is "<<numberOfDaysInFebruary(year) << endl;
    return 0;
}