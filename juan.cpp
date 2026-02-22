#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int W, N;
    cin >> W >> N;

    vector<int> peso(N), valor(N);
    
    for (int i = 0; i < N; i++) {
        cin >> peso[i] >> valor[i];
    }

    vector<int> dp(W + 1, 0);

    for (int i = 0; i < N; i++) {
        for (int j = W; j >= peso[i]; j--) {
            dp[j] = max(dp[j], dp[j - peso[i]] + valor[i]);
        }
    }

    cout << dp[W] << "\n";
    
    return 0;
}