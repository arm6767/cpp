#include <iostream>
using namespace std;

int main() {
    int n, m, a[101][101];
    cin >> n >> m;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            cin >> a[i][j];
        }
    }

    for (int j = m - 1; j >= 1; j--) {
        a[n][j] += a[n][j + 1];
    }

    for (int i = n - 1; i >= 1; i--) {
        a[i][m] += a[i + 1][m];
    }

    for (int i = n - 1; i >= 1; i--) {
        for (int j = m - 1; j >= 1; j--) {
            if (a[i + 1][j] > a[i][j + 1]) {
                a[i][j] += a[i + 1][j];
            } else {
                a[i][j] += a[i][j + 1];
            }
        }
    }

    cout << a[1][1] << endl;

    int i = 1, j = 1;
    while (i < n || j < m) {
        if (j == m || (i < n && a[i + 1][j] > a[i][j + 1])) {
            cout << "D";
            i++;
        } else {
            cout << "R";
            j++;
        }
        if (i < n || j < m) {
            cout << " ";
        }
    }
    cout << endl;
    return 0;
}
