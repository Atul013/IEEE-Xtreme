#include <bits/stdc++.h>
using namespace std;

const int N = 1000000;

vector<int> spf;
vector<int> primes;
vector<int> semis;
vector<vector<int>> factors;

void precompute_spf() {
    spf.resize(N+1, 0);
    for (int i=2; i<=N; i++) {
        if (spf[i] == 0) {
            spf[i] = i;
            for (int j=i; j<=N; j+=i) {
                if (spf[j] == 0) {
                    spf[j] = i;
                }
            }
        }
    }
}

void precompute_primes() {
    for (int i=2; i<=N; i++) {
        if (spf[i] == i) {
            primes.push_back(i);
        }
    }
}

void precompute_semiprimes() {
    for (size_t i=0; i<primes.size(); i++) {
        int p = primes[i];
        for (size_t j=i; j<primes.size(); j++) {
            int q = primes[j];
            long long product = (long long)p * q;
            if (product > N) break;
            semis.push_back((int)product);
        }
    }
    sort(semis.begin(), semis.end());
    auto last = unique(semis.begin(), semis.end());
    semis.erase(last, semis.end());
}

void precompute_factors() {
    factors.resize(semis.size());
    for (size_t i=0; i<semis.size(); i++) {
        int s = semis[i];
        int p = spf[s];
        int q = s / p;
        factors[i].push_back(p);
        if (p != q) {
            factors[i].push_back(q);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    
    precompute_spf();
    precompute_primes();
    precompute_semiprimes();
    precompute_factors();
    
    int T;
    cin >> T;
    
    int M = semis.size();
    int block_size = sqrt(M);
    
    vector<tuple<int, int, int>> mo_queries;
    mo_queries.reserve(T);
    
    for (int i=0; i<T; i++) {
        int L, R;
        cin >> L >> R;
        int l_idx = lower_bound(semis.begin(), semis.end(), L) - semis.begin();
        int r_idx = upper_bound(semis.begin(), semis.end(), R) - semis.begin() - 1;
        if (l_idx > r_idx) {
            mo_queries.push_back({0, -1, i});
        } else {
            mo_queries.push_back({l_idx, r_idx, i});
        }
    }
    
    sort(mo_queries.begin(), mo_queries.end(), [&](const auto& a, const auto& b) {
        int l1 = get<0>(a);
        int l2 = get<0>(b);
        int r1 = get<1>(a);
        int r2 = get<1>(b);
        int block1 = l1 / block_size;
        int block2 = l2 / block_size;
        if (block1 != block2) return block1 < block2;
        return r1 < r2;
    });
    
    vector<int> ans(T, 0);
    vector<int> freq(N+1, 0);
    int cur_left = 0, cur_right = -1;
    long long current_ans = 0;
    
    for (auto& query : mo_queries) {
        int l = get<0>(query);
        int r = get<1>(query);
        int idx = get<2>(query);
        
        if (r < l) {
            ans[idx] = 0;
            continue;
        }
        
        while (cur_right < r) {
            cur_right++;
            const vector<int>& f = factors[cur_right];
            for (size_t j=0; j<f.size(); j++) {
                int p = f[j];
                current_ans += freq[p];
                freq[p]++;
            }
        }
        
        while (cur_right > r) {
            const vector<int>& f = factors[cur_right];
            for (size_t j=0; j<f.size(); j++) {
                int p = f[j];
                freq[p]--;
                current_ans -= freq[p];
            }
            cur_right--;
        }
        
        while (cur_left < l) {
            const vector<int>& f = factors[cur_left];
            for (size_t j=0; j<f.size(); j++) {
                int p = f[j];
                freq[p]--;
                current_ans -= freq[p];
            }
            cur_left++;
        }
        
        while (cur_left > l) {
            cur_left--;
            const vector<int>& f = factors[cur_left];
            for (size_t j=0; j<f.size(); j++) {
                int p = f[j];
                current_ans += freq[p];
                freq[p]++;
            }
        }
        
        ans[idx] = current_ans;
    }
    
    for (int i=0; i<T; i++) {
        cout << ans[i] << '\n';
    }
    
    return 0;
}
