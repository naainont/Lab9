#include <iostream>
using namespace std;

int main() {
    int age, high;
    long val;
    string character;

    cout << "Enter your age: ";
    cin >> age;

    if (age <= 25) {
        cout << "Enter your height: ";
        cin >> high;
        if (high < 100) {
            character = "Chopper";
        } else if (high < 180) {
            character = "Usopp";
        } else {
            cout << "Enter your bounty: ";
            cin >> val;
            if (val > 1100000000) {
                character = "Zoro";
            } else {
                character = "Sanji";
            }
        }
    } else if (age <= 60) {
        cout << "Enter your bounty: ";
        cin >> val;
        if (val > 500000000) {
            character = "Jinbe";
        } else {
            character = "Franky";
        }
    } else {
        character = "Brook";
    }

    cout << "Your character = " << character;
    return 0;
}