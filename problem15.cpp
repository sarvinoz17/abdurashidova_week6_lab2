#include <iostream>
#include <iomanip>
using namespace std;

void printASCII(char ch1, char ch2, int numberPerLine) {
    int count = 0;
    for (char ch = ch1; ch <= ch2; ch++) {
        cout << ch << " : " << (int)ch << "\t";
        count++;
        if (count % numberPerLine == 0) {
            cout << endl;
        }
    }
    cout << endl;
}

int main() {

    printASCII('a', 'm', 6);

    return 0;
}