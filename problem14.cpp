#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years) {
    return investmentAmount * pow(1 + monthlyInterestRate, years * 12);
}

int main() {
    double investmentAmount, annualInterestRate;

    cout << "Enter investment amount: ";
    cin >> investmentAmount;

    cout << "Enter annual interest rate (e.g., 9 for 9%): ";
    cin >> annualInterestRate;

    double monthlyInterestRate = annualInterestRate / 100.0 / 12.0;

    cout << "\nYears\tFuture Value\n";
    cout << "----------------------\n";

    for (int years = 1; years <= 30; years++) {
        double futureValue = futureInvestmentValue(investmentAmount, monthlyInterestRate, years);
        cout << years << "\t" << fixed << setprecision(2) << futureValue << endl;
    }

    return 0;
}