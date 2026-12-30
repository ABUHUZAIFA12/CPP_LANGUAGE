#include <iostream>
using namespace std;

int fact(int x) {
    int ans = 1;
    for (int i = 1; i <= x; i++) {
        ans *= i;
    }
    return ans;
}

int ncr(int n, int r) {
    return fact(n) / (fact(r) * fact(n - r));
}

int main() {
    int n;
    cout << "Enter number of rows: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        // Print leading spaces to center the triangle
        for (int s = 0; s < n - i - 1; s++) {
            cout << " ";
        }
        // Print nCr values for row i
        for (int j = 0; j <= i; j++) {
            cout << ncr(i, j) << " ";
        }
        cout << endl;
    }
    return 0;
}