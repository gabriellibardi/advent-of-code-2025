#include <bits/stdc++.h>

using namespace std;

int first_value(string);
int second_value(string, int);

int main() {
    string bank;
    int sum = 0;

    while (cin >> bank) {
        int first, second, num;

        first = first_value(bank);
        second = second_value(bank, first);
        
        num = (first * 10) + second;
        sum += num;
    }

    cout << sum << endl;
    return 0;
}

// Finds the largest value excluding the last
int first_value(string bank) {
    int max = 1;

    for (int i = 0; i < bank.length() - 1; i++) {
        max = (bank[i] - '0' > max) ? bank[i] - '0' : max;
    }
    return max;
}

// Finds the largest value after the first one
int second_value(string bank, int first_value) {
    int max = 1;
    int start_index = bank.find(to_string(first_value));

    for (int i = start_index + 1; i < bank.length(); i++) {
        max = (bank[i] - '0' > max) ? bank[i] - '0' : max;
    }
    return max;
}
