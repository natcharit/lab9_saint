#include <iostream>
#include <string>
using namespace std;

string character(int age) {
    int height;
    long long bounty;

    if (age <= 25) {
        cout << "Enter your height: ";
        cin >> height;

        if (height < 100) {
            return "Chopper";
        } else if (height < 180) {
            return "Usopp";
        } else {
            cout << "Enter your bounty: ";
            cin >> bounty;

            if (bounty > 1100000000) {
                return "Zoro";
            } else {
                return "Sanji";
            }
        }
    } else if (age <= 60) {
        cout << "Enter your bounty: ";
        cin >> bounty;

        if (bounty > 500000000) {
            return "Jinbe";
        } else {
            return "Franky";
        }
    } else {
        return "Brook";
    }
}

int main() {
    int age;
    cout << "Enter your age: ";
    cin >> age;

    string ans = character(age);
    cout << "Your character = " << ans;
    return 0;
}