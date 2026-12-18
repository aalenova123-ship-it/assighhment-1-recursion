
#include <iostream>
using namespace std;

long long calls = 0;

int sumDigits(unsigned long long n, int b) {
    calls++;

    if (n == 0)
        return 0;

    return (n % b) + sumDigits(n / b, b);
}

int main() {
    unsigned long long x;
    cin >> x;

    calls = 0;
    cout << sumDigits(x, 10) << endl;
    cout << "Calls: " << calls << endl;

    calls = 0;
    cout << sumDigits(x, 2) << endl;
    cout << "Calls: " << calls << endl;

    return 0;
}
