#include <bits/stdc++.h>

using namespace std;

bool is_valid(long);
string concat_str(string, int);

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
    
    for (int i = 1; i <= id_str.length() / 2; i++) {
        string sub_id = id_str.substr(0, i);
        string invalid_id = concat_str(sub_id, id_str.length() / i);
        if (id_str == invalid_id) {
            return false;
        }
    }
    return true;
}

string concat_str(string str, int n) {
    string result = "";
    for (int i = 0; i < n; i++) {
        result += str;
    }
    return result;
}
