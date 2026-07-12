#include <bits/stdc++.h>
 
using namespace std;
 
using ll = long long;
using ld = long double;
 
const int MAX_N = 1e5 + 5;
const ll MOD = 1e9 + 7;
const ll INF = 1e9;
const ld EPS = 1e-9;
 
void solve() {
    int k; cin>>k;
    map<int, int> mp;
    for(int i=0; i<k; i++) {
        int val; cin>>val;
        mp[val]++;
    }

    auto it = mp.rbegin();

    // cout<<it->first<<" ";
    if(it->first > 2 || mp[2] > 1)
        cout<<"YES\n";
    else
        cout<<"NO\n";
}
 
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int tc = 1;
    cin >> tc;
    for (int t = 1; t <= tc; t++) {
        // cout << "Case #" << t << ": ";
        solve();
    }
}