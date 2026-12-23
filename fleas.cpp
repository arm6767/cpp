#include <iostream>
using namespace std;

int d[251][251], x[62500], y[62500];

int main() {
    int n, m, s, t, q;
    cin >> n >> m >> s >> t >> q;

    int dx[8] = {1, 1, -1, -1, 2, 2, -2, -2};
    int dy[8] = {2, -2, 2, -2, 1, -1, 1, -1};

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            d[i][j] = -1;
        }
    }

    int l = 0, r = 1;
    x[0] = s;
    y[0] = t;
    d[s][t] = 0;

    while (l < r) {
        int i = x[l], j = y[l];
        l++;

        for (int k = 0; k < 8; k++) {
            int a = i + dx[k], b = j + dy[k];
            if (a >= 1 && a <= n && b >= 1 && b <= m && d[a][b] == -1) {
                d[a][b] = d[i][j] + 1;
                x[r] = a;
                y[r] = b;
                r++;
            }
        }
    }

    int z = 0;
    for (int i = 0; i < q; i++) {
        int a, b;
        cin >> a >> b;
        if (d[a][b] == -1) {
            cout << -1;
            return 0;
        }
        z += d[a][b];
    }
    cout << z;
    return 0;
}
