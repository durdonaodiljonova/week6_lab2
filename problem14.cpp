#include <iostream>
#include <cmath>
using namespace std;
double futureInvestmentValue(int investmentAmount, double monthlyInterestRate, int numberOfYears) {
   return investmentAmount*pow(1+monthlyInterestRate/1200, numberOfYears*12);
}
int main() {
   int investmentAmount, numberOfYears;
   double monthlyInterestRate;
   cout<<"Enter investment amount, monthly interest rate in order, and number of years in order: ";
   cin>>investmentAmount;
   cin>>monthlyInterestRate;
   cin>>numberOfYears;
   double result=futureInvestmentValue(investmentAmount, monthlyInterestRate, numberOfYears);
   cout<<result<<endl;
   return 0;
}