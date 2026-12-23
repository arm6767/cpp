#include <iostream>
using namespace std;

int main() {
    int n, m;
    int a[51][51] = {0};
    cin >> n >> m;
    a[1][1] = 1;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            if (i + 2 <= n && j + 1 <= m) {
                a[i + 2][j + 1] += a[i][j];
            }
            if (i + 1 <= n && j + 2 <= m) {
                a[i + 1][j + 2] += a[i][j];
            }
        }
    }

    cout << a[n][m];
    return 0;
}
