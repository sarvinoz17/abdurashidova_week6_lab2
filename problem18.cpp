#include <iostream>
#include <cmath>
using namespace std;

double seriesA(int n) {
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i; // 1 + 2 + ... + n
    }
    return sum;
}

double seriesB(int n) {
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += i * i; // 1^2 + 2^2 + ... + n^2
    }
    return sum;
}

double seriesC(int n) {
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += 1.0 / i; // 1 + 1/2 + 1/3 + ...
    }
    return sum;
}

double seriesD(int n) {
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) sum -= 1.0 / i;
        else sum += 1.0 / i;
    }
    return sum;
}

double pi = 3.1415;
double e = 2.7182;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << "Series A = " << seriesA(n) << endl;
    cout << "Series B = " << seriesB(n) << endl;
    cout << "Series C = " << seriesC(n) << endl;
    cout << "Series D = " << seriesD(n) << endl;

    return 0;
}