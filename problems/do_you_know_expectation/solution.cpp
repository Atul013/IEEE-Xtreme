#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, k;
    if(!(cin >> n >> k)) return 0;
    
    vector<int> a(n);
    for(int i = 0; i < n; ++i) cin >> a[i];
    
    const int b = 10;
    int c[b] = {0};
    int d = 0;
    
    for(int e : a){
        int f = e;
        for(int g = b - 1; g >= 0; --g){
            if(f & (1 << g)){
                if(!c[g]){
                    c[g] = f;
                    ++d;
                    break;
                }
                f ^= c[g];
            }
        }
    }
    
    vector<int> h;
    for(int i = 0; i < b; ++i){
        if(c[i]) h.push_back(c[i]);
    }
    
    int m = h.size();
    __int128 s = 0;
    int t = 1 << m;
    
    for(int u = 0; u < t; ++u){
        int v = 0;
        for(int w = 0; w < m; ++w){
            if(u & (1 << w)) v ^= h[w];
        }
        __int128 x = 1;
        for(int y = 0; y < k; ++y) x *= (__int128)v;
        s += x;
    }
    
    long double z;
    if(m == 0) z = 0.0L;
    else z = (long double)s / (long double)(1 << m);
    
    cout.setf(ios::fixed);
    cout << setprecision(2) << z << "\n";
    
    return 0;
}
