
#include <iostream>
#include <vector>
#include <string>
using namespace std;

long long calls = 0;

void subsets(vector<int>& a, int index, string current) {
    calls++;

    if (index == a.size()) {
        cout << current << "}" << endl;
        return;
    }

    subsets(a, index + 1, current);

    string next = current;

    if (next != "{")
        next += ", ";

    next += to_string(a[index]);

    subsets(a, index + 1, next);
}

int main() {
    int n;
    cin >> n;

    if (n < 0) {
        cout << "Invalid input";
        return 0;
    }

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    subsets(a, 0, "{");

    cout << "Calls: " << calls << endl;

    return 0;
}
