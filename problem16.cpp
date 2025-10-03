#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

using namespace std;

void printMatrix(int n) {

    srand(time(0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int num = rand() % 1001;
            cout << setw(5) << num;
        }
        cout << endl;
    }
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << n << " x " << n << " matrix:\n";
    printMatrix(n);

    return 0;
}