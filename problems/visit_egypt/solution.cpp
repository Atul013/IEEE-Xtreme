#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1000000007;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int T;
    if(!(cin >> T)) return 0;
    vector<int> Ns(T);
    vector<int> Mpred(T), Apred(T);
    int maxN = 0;
    for(int i=0;i<T;++i){
        cin >> Ns[i] >> Mpred[i] >> Apred[i];
        if(Ns[i] > maxN) maxN = Ns[i];
    }
    
    int maxT = maxN * 212;
    vector<int> coins = {1, 2, 4, 20, 40, 80, 200, 400, 800};
    
    vector<int> dp(maxT + 1);
    dp[0] = 1;
    for (int s = 1; s <= maxT; ++s) {
        ll acc = 0;
        for (int c : coins) {
            if (s >= c) acc += dp[s - c];
        }
        dp[s] = (int)(acc % MOD);
    }
    
    for (int i = 0; i < T; ++i) {
        int target = Ns[i] * 212;
        int ans = dp[target];
        int m = Mpred[i];
        int a = Apred[i];
        
        if (m == ans && a == ans) {
            cout << "TIE\n";
            continue;
        }
        ll dm = llabs((ll)m - (ll)ans);
        ll da = llabs((ll)a - (ll)ans);
        if (dm < da) cout << "Mikel\n";
        else if (da < dm) cout << "Andrew\n";
        else cout << "NONE\n";
    }
    return 0;
}
