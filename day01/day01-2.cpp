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

        for (value; value > 0; value--) {
            (direction == 'L') ? actual_dial-- : actual_dial++;

            actual_dial = (actual_dial == -1) ? 99 : actual_dial;
            actual_dial = (actual_dial == 100) ? 0 : actual_dial;

            (actual_dial == 0) ? times_pointing_zero++ : 0;
        }
    }

    cout << times_pointing_zero << endl;
    return 0;
}
