#include <bits/stdc++.h>
using namespace std;

long long calc (pair<long long,long long>a,pair<long long,long long>b) {
    return (a.first-b.first)*(a.first-b.first) + (a.second-b.second)*(a.second-b.second);
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    vector<pair<long long,long long>>spots(n);
    
    for (auto &a : spots) cin >> a.first >> a.second;

    long long dp[n][n];

    for (int i=0; i<n; i++) {
        for (int j=0; j<n; j++) {
            dp[i][j] = LONG_LONG_MAX;
        }
    }
    
    for (int i=0; i<n; i++) {
        dp[i][i] = 0;
        for (int j=i+1; j<n; j++) {
            dp[i][j] = calc(spots[i],spots[j]);
            dp[j][i] = dp[i][j];
        }
    }

    for (int k=0; k<n; k++) {
        for (int i=0; i<n; i++) {
            for (int j=0; j<n; j++) {
                dp[i][j] = min(dp[i][j],dp[i][k]+dp[k][j]);
            }
        }
    }

    int q;
    cin >> q;

    vector<long long>ans;

    while (q--) {
        pair<long long,long long>a;
        pair<long long,long long>b;

        cin >> a.first >> a.second;
        cin >> b.first >> b.second;
        
        long long d = calc(a,b);

        for (int i=0; i<n; i++) {
            for (int j=0; j<n; j++) {
                d = min(d,calc(a,spots[i])+dp[i][j]+calc(spots[j],b));
            }
        }
        ans.push_back(d);
    }

    for (auto &a : ans) cout << a << "\n";
}