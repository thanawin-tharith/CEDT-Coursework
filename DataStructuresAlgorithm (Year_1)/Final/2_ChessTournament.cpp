#include <bits/stdc++.h>
#define id first
#define scr second
using namespace std;
vector<long long>A;

int find_winner (pair<int,long long>a,pair<int, long long> b) {
    if (a.scr > b.scr) return a.id;
    else if (a.scr < b.scr) return b.id;
    else return max(a.id, b.id);
}

pair<int, long long> solve (int l, int r) {
    if (l == r) return {l+1,A[l]}; 
    
    int mid = l+(r-l)/2;
    pair<int,long long>left_winner = solve(l,mid);
    pair<int,long long>right_winner = solve(mid+1,r);

    return {find_winner(left_winner,right_winner),max(left_winner.scr,right_winner.scr)+min(left_winner.scr,right_winner.scr)/2};
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0); 

    long long n;
    cin >> n;
    A.resize(n);
    for (auto &a : A) cin >> a;

    pair<int,long>ans = solve(0,n-1);
    cout << ans.id << " " << ans.scr;
}