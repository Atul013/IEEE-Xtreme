#include <bits/stdc++.h>
using namespace std;

const int MAXV = 7;
const int MAXE = 21;
const int MAXMASK = 1 << MAXE;

int edges[MAXE][2];
int degreeMask[MAXE];
int oddCount[MAXMASK];
int vertexMask[MAXMASK];
int f[MAXMASK];
bool connected[MAXMASK];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int idx = 0;
    for (int i = 0; i < MAXV; i++) {
        for (int j = i + 1; j < MAXV; j++) {
            edges[idx][0] = i;
            edges[idx][1] = j;
            degreeMask[idx] = (1 << i) | (1 << j);
            idx++;
        }
    }
    
    for (int mask = 1; mask < MAXMASK; mask++) {
        int vMask = 0;
        int deg[MAXV] = {0};
        for (int e = 0; e < MAXE; e++) {
            if (mask & (1 << e)) {
                int u = edges[e][0], v = edges[e][1];
                deg[u] ^= 1;
                deg[v] ^= 1;
                vMask |= degreeMask[e];
            }
        }
        vertexMask[mask] = vMask;
        int odd = 0;
        for (int d : deg) if (d == 1) odd++;
        oddCount[mask] = odd;
    }
    
    for (int mask = 1; mask < MAXMASK; mask++) {
        int vMask = vertexMask[mask];
        int start = __builtin_ctz(vMask);
        int comp = 1 << start;
        bool expanded;
        do {
            expanded = false;
            for (int e = 0; e < MAXE; e++) {
                if (mask & (1 << e)) {
                    int u = edges[e][0], v = edges[e][1];
                    if (((comp >> u) & 1) || ((comp >> v) & 1)) {
                        int newComp = comp | (1 << u) | (1 << v);
                        if (newComp != comp) {
                            comp = newComp;
                            expanded = true;
                        }
                    }
                }
            }
        } while (expanded);
        connected[mask] = (comp == vMask);
    }
    
    for (int mask = 1; mask < MAXMASK; mask++) {
        if (connected[mask]) {
            int odd = oddCount[mask];
            if (odd == 0 || odd == 2) f[mask] = 1;
        }
    }
    
    for (int i = 0; i < MAXE; i++) {
        for (int mask = 0; mask < MAXMASK; mask++) {
            if (mask & (1 << i)) {
                f[mask] += f[mask ^ (1 << i)];
            }
        }
    }
    
    int T;
    cin >> T;
    
    while (T--) {
        int M;
        cin >> M;
        
        bool g[MAXV][MAXV] = {false};
        for (int i = 0; i < M; i++) {
            int a, b;
            cin >> a >> b;
            a--; b--;
            if (a > b) swap(a, b);
            g[a][b] = true;
        }
        
        int mask = 0;
        for (int e = 0; e < MAXE; e++) {
            int a = edges[e][0], b = edges[e][1];
            if (g[a][b]) mask |= 1 << e;
        }
        
        cout << f[mask] << '\n';
    }
    
    return 0;
}
