#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int firstNumber = rand() % 6 + 1;
    int secondNumber = rand() % 6 + 1;
    int sum = firstNumber + secondNumber;

    cout << "You got " << firstNumber
         << " + " << secondNumber
         << " = " << sum << endl;

    if (sum == 2 || sum == 3 || sum == 12) {
        cout << "You lose" << endl;
    }
    else if (sum == 7 || sum == 11) {
        cout << "You win" << endl;
    }
    else {
        int point = sum;
        cout << "Point is " << point << endl;

        while (true) {
            firstNumber = rand() % 6 + 1;
            secondNumber = rand() % 6 + 1;
            sum = firstNumber + secondNumber;

            cout << "You got " << firstNumber
                 << " + " << secondNumber
                 << " = " << sum << endl;

            if (sum == point) {
                cout << "You win" << endl;
                break;
            }
            else if (sum == 7) {
                cout << "You lose" << endl;
                break;
            }
        }
    }

    return 0;
}