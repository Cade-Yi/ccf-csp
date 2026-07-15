#include <bits/stdc++.h>
using namespace std;

vector<string> split(const string &text, char delimiter) {
    vector<string> parts;
    string current;
    stringstream input(text);
    while (getline(input, current, delimiter)) parts.push_back(current);
    return parts;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    getline(cin, line);
    vector<string> parts = split(line, ',');
    for (size_t i = 0; i < parts.size(); ++i) {
        if (i != 0) cout << '|';
        cout << parts[i];
    }
    cout << '\n';
    return 0;
}

