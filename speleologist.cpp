#include <iostream>
using namespace std;

char a[32][32][32];
int d[32][32][32];
int x[27000], y[27000], z[27000];

int main() {
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            for (int k = 1; k <= n; k++) {
                cin >> a[i][j][k];
                if (a[i][j][k] == 'S') {
                    x[0] = i;
                    y[0] = j;
                    z[0] = k;
                }
            }
        }
    }

    int dx[6] = {1, -1, 0, 0, 0, 0};
    int dy[6] = {0, 0, 1, -1, 0, 0};
    int dz[6] = {0, 0, 0, 0, 1, -1};
    int l = 0, r = 1;

    while (l < r) {
        int i = x[l], j = y[l], k = z[l];
        l++;

        if (i == 1) {
            cout << d[i][j][k];
            return 0;
        }

        for (int t = 0; t < 6; t++) {
            int u = i + dx[t];
            int v = j + dy[t];
            int w = k + dz[t];

            if (a[u][v][w] == '.') {
                a[u][v][w] = '#';
                d[u][v][w] = d[i][j][k] + 1;
                x[r] = u;
                y[r] = v;
                z[r] = w;
                r++;
            }
        }
    }
    return 0;
}
