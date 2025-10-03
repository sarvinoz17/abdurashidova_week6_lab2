#include <iostream>
using namespace std;

string convertMillis(long millis) {
    long totalSeconds = millis / 1000;
    long hours = totalSeconds / 3600;
    long minutes = (totalSeconds % 3600) / 60;
    long seconds = totalSeconds % 60;

    return to_string(hours) + ":" + to_string(minutes) + ":" + to_string(seconds);
}

int main() {
    long millis;
    cout << "Millisekund kiriting: ";
    cin >> millis;

    cout << "Soat:minut:sekund = " << convertMillis(millis) << endl;

    return 0;
}