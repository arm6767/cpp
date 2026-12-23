#include <iostream>
using namespace std;

int main() {
    int n, s, f;
    int a[101][101], d[101], q[101];
    cin >> n;

    for (int i = 1; i <= n; i++) {
        d[i] = -1;
        for (int j = 1; j <= n; j++) {
            cin >> a[i][j];
        }
    }

    cin >> s >> f;
    d[s] = 0;
    q[0] = s;
    int l = 0, r = 1;

    while (l < r) {
        int v = q[l];
        l++;

        for (int i = 1; i <= n; i++) {
            if (a[v][i] == 1 && d[i] == -1) {
                d[i] = d[v] + 1;
                q[r] = i;
                r++;
            }
        }
    }

    cout << d[f];
    return 0;
}
