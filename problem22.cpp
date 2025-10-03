#include <iostream>
#include <cmath>
using namespace std;

double area(int n, double side) {
    const double PI = 3.14159265358979323846;
    return n * pow(side, 2) / (4 * tan(PI / n));
}

int main() {
    double side;
    int n;
    cout << "Enter number of sides: ";
    cin >> n;
    cout << "Enter side length: ";
    cin >> side;
    cout << "The area of the polygon is " << area(n, side) << endl;
    return 0;
}
