#include <iostream>
using namespace std;
void displaySordetedNumber(double a, double b, double c) {
    if (a>b and a>c and b>c) {
        cout<<c<<" "<<b<<" "<<a<<endl;
    }
    else if (a>b and a>c and c>b) {
        cout<<b<<" "<<c<<" "<<a<<endl;
    }
    else if (b>a and b>c and a>c) {
        cout<<c<<" "<<a<<" "<<b<<endl;
    }
    else if (b>a and b>c and c>a) {
        cout<<a<<" "<<c<<" "<<b<<endl;
    }
    else if (c>a and c>b and b>a) {
        cout<<a<<" "<<b<<" "<<c<<endl;
    }
    else if (c>a and c>b and a>b) {
        cout<<b<<" "<<a<<" "<<c<<endl;
    }
}
int main() {
    double a, b, c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    displaySordetedNumber(a, b, c);
    return 0;

}