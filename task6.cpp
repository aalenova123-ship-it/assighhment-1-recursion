
#include <iostream>
using namespace std;

long long calls = 0;
long long moves = 0;

void hanoi(int n, char from, char to, char aux) {
    calls++;

    if (n == 0)
        return;

    hanoi(n - 1, from, aux, to);

    cout << "disk " << n << ": "
         << from << " -> " << to << endl;

    moves++;

    hanoi(n - 1, aux, to, from);
}

int main() {
    int n;
    cin >> n;

    if (n < 0) {
        cout << "Invalid number";
        return 0;
    }

    hanoi(n, 'A', 'C', 'B');

    cout << "Moves: " << moves << endl;
    cout << "Calls: " << calls << endl;

    return 0;
}
