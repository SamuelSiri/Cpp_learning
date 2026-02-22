#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, q;
    cin >> n >> q;
    
    string s;
    cin >> s;
    
    vector<int> pref(n + 1);
    pref[0] = 0;
    for (int i = 0; i < n; i++) {
        pref[i + 1] = pref[i] + (s[i] == 'L' ? 1 : -1);
    }
    
    int LOG = 20;
    vector<vector<int>> tablaMax(LOG, vector<int>(n + 1));
    vector<vector<int>> tablaMin(LOG, vector<int>(n + 1));
    
    for (int i = 0; i <= n; i++) {
        tablaMax[0][i] = pref[i];
        tablaMin[0][i] = pref[i];
    }
    
    for (int j = 1; j < LOG; j++) {
        for (int i = 0; i + (1 << j) <= n + 1; i++) {
            tablaMax[j][i] = max(tablaMax[j-1][i], tablaMax[j-1][i + (1 << (j-1))]);
            tablaMin[j][i] = min(tablaMin[j-1][i], tablaMin[j-1][i + (1 << (j-1))]);
        }
    }
    
    vector<int> lg(n + 2);
    for (int i = 2; i <= n + 1; i++)
        lg[i] = lg[i/2] + 1;
    
    auto queryMax = [&](int l, int r) -> int {
        int len = r - l + 1;
        int k = lg[len];
        return max(tablaMax[k][l], tablaMax[k][r - (1 << k) + 1]);
    };
    
    auto queryMin = [&](int l, int r) -> int {
        int len = r - l + 1;
        int k = lg[len];
        return min(tablaMin[k][l], tablaMin[k][r - (1 << k) + 1]);
    };
    
    while (q--) {
        int l, r;
        cin >> l >> r;
        l--;
        
        int maxP = queryMax(l, r);
        int minP = queryMin(l, r);
        
        int ans = maxP - minP;
        cout << max(1, ans) << "\n";
    }
    
    return 0;
}
