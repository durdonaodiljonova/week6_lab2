#include <iostream>
#include <cmath>
using namespace std;

double seriesA(int n);
double seriesB(int n);
double seriesC(int n);
double seriesD(int n);
double seriesE(int n);

const double PI = 3.14159265358979323846;
const double e=2.718281828459045;
int main() {
    cout<<"A series: "<<seriesA(4)<<endl;
    cout<<"B series: "<<seriesB(5)<<endl;
    cout<<"C series: "<<seriesC(6)<<endl;
    cout<<"D series: "<<seriesD(7)<<endl;
    return 0;
}
double seriesA(int n) {
    double sum=0;
    for (double i=1; i<=n; i++) {
        sum+=PI*pow(2, -i);
    }
    return sum;
}
double seriesB(int n) {
    double prod=1;
    for (double i=1; i<=n; i++) {
        prod*=PI*pow(i,e);
    }
    return prod;
}
double seriesC(int n) {
    double sum=0;
    for (double i=1; i<=n; i++) {
        sum+=(pow(2, -i)/(2*PI+i));
    }
    return sum;
}
double seriesD(int n) {
    double sum=0;
    for (double i=1; i<=n; i++) {
        sum+=2*i*PI/pow(e,i);
    }
    return sqrt(sum);
}