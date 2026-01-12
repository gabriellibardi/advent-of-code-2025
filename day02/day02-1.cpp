#include <bits/stdc++.h>

using namespace std;

bool is_valid(long);

int main() {
    string range;
    long sum_invalid_ids = 0;

    while (getline(cin, range, ',')) {
        long first_id, last_id, actual_id;

        first_id = stol(range.substr(0, range.find('-')));
        last_id = stol(range.substr(range.find('-') + 1));

        for (actual_id = first_id; actual_id <= last_id; actual_id++) {
            is_valid(actual_id)? 0 : sum_invalid_ids += actual_id;
        }
    }
    cout << sum_invalid_ids << endl;
    return 0;
}

bool is_valid(long id) {
    string id_str = to_string(id);
    int half_length = id_str.length() / 2; 

    string first_half = id_str.substr(0, half_length);
    string second_half = id_str.substr(half_length);

    return first_half != second_half;
}
