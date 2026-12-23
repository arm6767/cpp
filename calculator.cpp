#include <iostream>
using namespace std;

int c[10001], a[100000], b[100000];

int main() {
    int n, x;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x;
        c[x]++;
    }

    int k = 0;
    for (int i = 1; i <= 10000; i++) {
        for (int j = 0; j < c[i]; j++) {
            a[k] = i;
            k++;
        }
    }

    int i = 0, j = 0;
    long long s = 0;
    for (int r = 0; r < n - 1; r++) {
        int t = 0;
        for (int h = 0; h < 2; h++) {
            if (i < n && (j == r || a[i] <= b[j])) {
                t += a[i];
                i++;
            } else {
                t += b[j];
                j++;
            }
        }
        b[r] = t;
        s += 5LL * t;
    }

    cout << s / 100 << ".";
    if (s % 100 < 10) {
        cout << 0;
    }
    cout << s % 100;
    return 0;
}
