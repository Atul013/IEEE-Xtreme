    #include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int num;
    cin >> num;
    
    while(num--) {
        long long s, n;
        cin >> s >> n;
        
        double f = 0;
        double na = 0;
        double ng = 0;
        double a = -19;
        long long r = -19;
        
        double target = (double)s * s;
        
        while(a < target) {
            na += 1.0 / 19.0;
            double f1 = f;
            
            for(int i2 = 0; i2 < 2; i2++) {
                long long m = n;
                while(m > 0) {
                    int bit = r & 1;
                    r = (r >> 1) ^ ((long long)bit * 9223372036854775821LL);
                    m -= 1 + bit;
                }
            }
            
            ng += s;
            f = round(ng / na);
            
            if(f == f1) {
                a += 1.0 / 1919.0;
            } else {
                a = 0;
            }
        }
        
        cout << (long long)f << "\n";
    }
    
    return 0;
}
