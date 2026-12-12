#include <iostream>
using namespace std;

int main() {
    float temp;

    cout << "Enter temperature: ";
    cin >> temp;

    if (temp > 35) {
        cout << "It's Hot";
    } else if (temp < 10) {
        cout << "It's Cold";
    } else {
        cout << "Weather is Normal";
    }

    return 0;
}
