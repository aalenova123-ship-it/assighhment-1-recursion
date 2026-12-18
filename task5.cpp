
void mystery(int n) {
    if (n <= 0) return;

    cout << n << " ";
    mystery(n - 2);
    cout << n << " ";
}
