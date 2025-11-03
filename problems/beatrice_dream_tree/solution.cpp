#include <bits/stdc++.h>
using namespace std;
using ull = unsigned long long;

static inline ull splitmix64(ull x){
    x += 0x9e3779b97f4a7c15ULL;
    x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9ULL;
    x = (x ^ (x >> 27)) * 0x94d049bb133111ebULL;
    return x ^ (x >> 31);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    if(!(cin >> N)) return 0;
    vector<vector<int>> adj(N+1);
    for(int i=0;i<N-1;i++){
        int u,v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int> parent(N+1, -1), order; order.reserve(N);
    parent[1] = 0;
    order.push_back(1);
    for(size_t i=0;i<order.size();++i){
        int u = order[i];
        for(int v: adj[u]){
            if(parent[v] == -1){
                parent[v] = u;
                order.push_back(v);
            }
        }
    }

    vector<vector<int>> children(N+1);
    for(int v=2; v<=N; ++v) children[parent[v]].push_back(v);

    unordered_map<ull,int> typeMap;
    typeMap.reserve((size_t)N * 2);
    vector<int> typ(N+1, 0);
    int nextTypeId = 1;

    const ull VPRIME = 0x9e3779b97f4a7c15ULL;
    const ull FNV_OFFSET = 1469598103934665603ULL;
    const ull FNV_PRIME = 0x100000001b3ULL;

    for(int idx = (int)order.size() - 1; idx >= 0; --idx){
        int u = order[idx];
        auto &ch = children[u];
        vector<int> vec; vec.reserve(ch.size());
        for(int c: ch) vec.push_back(typ[c]);
        sort(vec.begin(), vec.end());

        ull h = FNV_OFFSET;
        for(int x : vec){
            ull mixed = splitmix64((ull)x + VPRIME);
            h ^= mixed;
            h *= FNV_PRIME;
        }
        h ^= (ull)vec.size() + 0x9e3779b97f4a7c13ULL;

        auto it = typeMap.find(h);
        if(it == typeMap.end()){
            typeMap.emplace(h, nextTypeId);
            typ[u] = nextTypeId++;
        } else typ[u] = it->second;
    }

    const ull B = 1000003ULL;
    vector<ull> pathHash(N+1, 0);
    pathHash[1] = 0ULL;
    for(size_t i = 1; i < order.size(); ++i){
        int u = order[i];
        int p = parent[u];
        ull mixv = splitmix64((ull)typ[u] ^ 0xdeadbeefcafebabeULL);
        pathHash[u] = pathHash[p] * B + mixv;
    }

    unordered_map<ull,int> freq;
    freq.reserve((size_t)N * 2);
    for(int u = 1; u <= N; ++u) ++freq[pathHash[u]];

    long long ans = 0;
    for(int u = 1; u <= N; ++u) if(freq[pathHash[u]] == 1) ++ans;
    cout << ans << '\n';
    return 0;
}
