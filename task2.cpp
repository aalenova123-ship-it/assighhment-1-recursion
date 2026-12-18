
#include <iostream>
#include <vector>
using namespace std;

int calls = 0;

int findMax(vector<int>& a, int index) {
    calls++;

    if (index == a.size() - 1)
        return a[index];

    int maxRest = findMax(a, index + 1);

    if (a[index] > maxRest)
        return a[index];

    return maxRest;
}

int main() {
    int n;
    cin >> n;

    if (n <= 0) {
        cout << "Array must not be empty";
        return 0;
    }

    vector<int> a(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    cout << "Maximum: " << findMax(a, 0) << endl;
    cout << "Calls: " << calls << endl;

    return 0;
}
