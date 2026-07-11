#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int n;
    if (cin >> n) {
        vector<int> c(8, 0);
        for (int i = 0, x; i < n; ++i) {
            cin >> x;
            c[x]++;
        }
        if (c[5] == 0 && c[7] == 0 && c[1] == n / 3 && c[2] + c[3] == c[1] && c[4] + c[6] == c[1] && c[2] >= c[4] && c[6] >= c[3]) {
            for (int i = 0; i < c[4]; ++i) cout << "1 2 4\n";
            for (int i = 0; i < c[3]; ++i) cout << "1 3 6\n";
            for (int i = 0; i < c[2] - c[4]; ++i) cout << "1 2 6\n";
        } else {
            cout << "-1\n";
        }
    }
    return 0;
}