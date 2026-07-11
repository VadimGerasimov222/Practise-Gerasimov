#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(0); 
    cin.tie(0);
    
    int n;
    if (cin >> n) {
        vector<int> a(n), mi, ma;
        int g_mi = 0, g_ma = 0;
        
        for (int i = 0; i < n; ++i) {
            cin >> a[i];
            if (a[i] < a[g_mi]) g_mi = i;
            if (a[i] > a[g_ma]) g_ma = i;
        }
        
        for (int i = 0; i < n; ++i) {
            bool l_mi = true, l_ma = true;
            if (i > 0 && a[i] > a[i - 1]) l_mi = false;
            if (i > 0 && a[i] < a[i - 1]) l_ma = false;
            if (i < n - 1 && a[i] > a[i + 1]) l_mi = false;
            if (i < n - 1 && a[i] < a[i + 1]) l_ma = false;
            
            if (l_mi) mi.push_back(i + 1);
            if (l_ma) ma.push_back(i + 1);
        }
        
        cout << mi.size();
        for (int x : mi) cout << " " << x;
        cout << "\n" << ma.size();
        for (int x : ma) cout << " " << x;
        cout << "\n" << g_mi + 1 << " " << g_ma + 1 << "\n";
    }
    return 0;
}