#include <bits/stdc++.h>

using namespace std;

int main() {
    int actual_dial = 50;
    int times_pointing_zero = 0;
    string rotation;

    char direction;
    int value;

    while (cin >> rotation) {
        direction = rotation[0];
        value = stoi(rotation.erase(0, 1));

        switch (direction) {
            case 'L':
                actual_dial = (actual_dial - value) % 100;
                break;
            case 'R':
                actual_dial = (actual_dial + value) % 100;
                break;
        }
        if (actual_dial == 0) times_pointing_zero += 1;
    }
    cout << times_pointing_zero << endl;
    return 0;
}
