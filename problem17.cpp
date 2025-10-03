#include <iostream>
using namespace std;

int main() {
    int count = 0;
    int number = 2;

    while (count < 50) {

        int original = number;
        int reversed = 0;
        int temp = number;

        while (temp > 0) {
            reversed = reversed * 10 + (temp % 10);
            temp = temp / 10;
        }

        if (number % 2 == 0 && number == reversed) {
            cout << number << "\t";
            count++;
            if (count % 5 == 0) cout << endl;
        }

        number++;
    }

    return 0;
}