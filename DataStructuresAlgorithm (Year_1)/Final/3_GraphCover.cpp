#include <bits/stdc++.h>
using namespace std;


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); 

    int n,m;
    cin >> n >> m;

    vector<vector<int>>V(n+1);

    for (int i=1; i<=m; i++) {
        int a,b;
        cin >> a >> b;
        V[a].push_back(b);
        V[b].push_back(a);
    }

    int k;
    cin >> k;

    queue<pair<int,int>>q;
    vector<int>cnt(n+1,0);

    vector<bool>vis(n+1, 0);
    for (int i=0; i<k; i++) {
        int s;
        cin >> s;
        if (vis[s]) continue;
        q.push({s,0});
        vis[s] = 1;
    }

    while (!q.empty()) {
        int a,d;
        tie(a,d) = q.front();
        cnt[d]++;
        
        for (auto &b : V[a]) {
            if (vis[b]) continue;
            vis[b] = 1;
            q.push({b,d+1});
        }
        
        q.pop();
    }

    for (int i=1; i<=n; i++) {
        cnt[i] += cnt[i-1];
    }

    int Q;
    cin >> Q;
    
    while (Q--) {
        int d;
        cin >> d;
        cout << cnt[min(n,d)] << "\n";
    }
}