#include <iostream>
#include <vector>
#include <bitset>
using namespace std;

const int MAXK = 10000;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int N, k;
    cin >> N >> k;
    
    vector<int> cost(N, 0);
    for (int i = 1; i < N; i++) {
        cin >> cost[i];
    }
    
    bitset<MAXK + 1> reachable;
    reachable[0] = 1;
    
    vector<bool> seen(2001, false);
    for (int i = 1; i < N; i++) {
        int round_trip = 2 * cost[i];
        if (round_trip <= k && !seen[round_trip]) {
            seen[round_trip] = true;
            for (int x = round_trip; x <= k; x++) {
                if (reachable[x - round_trip]) {
                    reachable[x] = 1;
                }
            }
        }
    }
    
    int Q;
    cin >> Q;
    while (Q--) {
        int A, B;
        cin >> A >> B;
        
        bool possible = false;
        
        if (A == 0 && B == 0) {
            possible = reachable[k];
        } else if (A == 0 && B != 0) {
            if (k >= cost[B]) {
                possible = reachable[k - cost[B]];
            }
        } else if (A != 0 && B == 0) {
            if (k >= cost[A]) {
                possible = reachable[k - cost[A]];
            }
        } else if (A == B) {
            possible = reachable[k];
        } else {
            if (k >= cost[A] + cost[B]) {
                possible = reachable[k - cost[A] - cost[B]];
            }
        }
        
        cout << (possible ? "Yes" : "No") << "\n";
    }
    
    return 0;
}
