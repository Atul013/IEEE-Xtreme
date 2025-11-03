#include <bits/stdc++.h>
using namespace std;

struct MonoCHT {
    struct Line { long long m, b; };
    deque<Line> dq;
    static bool bad(const Line &l1, const Line &l2, const Line &l3) {
        __int128 left = (__int128)(l2.b - l1.b) * (l1.m - l3.m);
        __int128 right = (__int128)(l3.b - l1.b) * (l1.m - l2.m);
        return left >= right;
    }
    void add(long long m, long long b) {
        Line ln{m, b};
        if (!dq.empty() && dq.back().m == m) {
            if (b <= dq.back().b) return;
            dq.pop_back();
        }
        while (dq.size() >= 2 && bad(dq[dq.size()-2], dq.back(), ln)) dq.pop_back();
        dq.push_back(ln);
    }
    static inline long long f(const Line &l, long long x) { return l.m * x + l.b; }
    long long query(long long x) {
        if (dq.empty()) return LLONG_MIN / 4;
        while (dq.size() >= 2 && f(dq[0], x) <= f(dq[1], x)) dq.pop_front();
        return f(dq[0], x);
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; if (!(cin >> n)) return 0;
    string a; a.reserve(n); cin >> a;
    int m; cin >> m;
    string b; b.reserve(m); cin >> b;
    long long match, mismatch, gap; cin >> match >> mismatch >> gap;

    const long long NEG = LLONG_MIN / 8;

    vector<long long> prevBest(m + 1, NEG), curBest(m + 1, NEG);
    vector<MonoCHT> col(m + 1);

    prevBest[0] = 0;
    for (int j = 1; j <= m; ++j) prevBest[j] = gap * 1LL * j * j;
    for (int j = 0; j <= m; ++j) col[j].add(0, prevBest[j]);

    for (int i = 1; i <= n; ++i) {
        vector<long long> VY(m + 1, NEG);
        for (int j = 0; j <= m; ++j) VY[j] = col[j].query(i) + gap * 1LL * i * i;

        MonoCHT rowHull;
        curBest[0] = VY[0];
        long long M0 = NEG;
        long long HX0 = NEG;
        long long bestNotHX0 = max(M0, VY[0]);
        rowHull.add(0, bestNotHX0);
        
        for (int j = 1; j <= m; ++j) {
            long long s = (a[i - 1] == b[j - 1]) ? match : mismatch;
            long long M = prevBest[j - 1];
            if (M > NEG / 2) M += s;
            long long HX = rowHull.query(j) + gap * 1LL * j * j;
            long long best = max(M, max(HX, VY[j]));
            curBest[j] = best;
            
            long long bestNotHX = max(M, VY[j]);
            long long slopeH = -2LL * gap * j;
            long long interceptH = bestNotHX + gap * 1LL * j * j;
            rowHull.add(slopeH, interceptH);
            
            long long bestNotVY = max(M, HX);
            long long slopeV = -2LL * gap * i;
            long long interceptV = bestNotVY + gap * 1LL * i * i;
            col[j].add(slopeV, interceptV);
        }
        swap(prevBest, curBest);
    }

    cout << prevBest[m] << '\n';
    return 0;
}
