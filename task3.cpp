
#include <iostream>
using namespace std;

long long calls1 = 0;
long long calls2 = 0;

long long power1(long long a, long long n, long long m) {
    calls1++;

    if (n == 0)
        return 1 % m;

    return (__int128)a * power1(a, n - 1, m) % m;
}

long long power2(long long a, long long n, long long m) {
    calls2++;

    if (n == 0)
        return 1 % m;

    long long half = power2(a, n / 2, m);
    long long result = (__int128)half * half % m;

    if (n % 2 == 1)
        result = (__int128)result * a % m;

    return result;
}

int main() {
    long long x;
    cin >> x;

    calls1 = 0;
    cout << power1(3, x, 1000) << endl;
    cout << "First calls: " << calls1 << endl;

    calls2 = 0;
    cout << power2(3, x, 1000) << endl;
    cout << "Second calls: " << calls2 << endl;

    return 0;
}
