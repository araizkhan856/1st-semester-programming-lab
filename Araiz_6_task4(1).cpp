#include <iostream>
using namespace std;

int main() {
    int age;
    string nationality;

    cout << "Enter your age: ";
    cin >> age;

    cout << "Enter nationality (Pakistani / Other): ";
    cin >> nationality;

    if (age >= 18 && nationality == "Pakistani") {
        cout << "Eligible to Vote";
    } else {
        cout << "Not Eligible to Vote";
    }

    return 0;
}
