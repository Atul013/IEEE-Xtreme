#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        long long N;
        cin >> N;
        
        if (N & 1 || (N & (N - 1)) == 0) {
            cout << "-1\n";
            continue;
        }
        
        bool found = false;
        long long limit = 6000;
        
        for (long long a = 1; a <= limit && !found; a++) {
            long long b_max = min(limit, 2*N - a - a - 1);
            for (long long b = a + 1; b <= b_max && !found; b++) {
                long long c = 2*N - a - b;
                if (c <= b) break;
                if ((a ^ b ^ c) == N) {
                    cout << a << " " << b << " " << c << "\n";
                    found = true;
                }
            }
        }
        
        if (!found) {
            cout << "-1\n";
        }
    }
    return 0;
}
