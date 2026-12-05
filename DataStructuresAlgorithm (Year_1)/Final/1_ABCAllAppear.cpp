#include <bits/stdc++.h>
using namespace std;
set<string>ans;
string s;

void solve(int n, int a, int b, int c) {
    if (n == 0) {
        if (a > 0 && b > 0 && c > 0) ans.insert(s);
        return;
    }

    s.push_back('A');
    solve(n-1, a+1, b, c);
    s.pop_back();

    s.push_back('B');
    solve(n-1, a, b+1, c);
    s.pop_back();

    s.push_back('C');
    solve(n-1, a, b, c+1);    
    s.pop_back();
}
int main() {
    int n;
    cin >> n;

    if (n < 3) cout << 0;
    else {
        solve(n,0,0,0);
        cout << ans.size() << "\n";
        for (auto &a : ans) cout << a << "\n";
    }
}