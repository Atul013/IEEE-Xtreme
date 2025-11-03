#include <iostream>
#include <vector>
#include <array>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int T;
    cin >> T;
    
    while (T--) {
        string s;
        cin >> s;
        int n = s.size();
        
        vector<int> indices[3];
        for (int i = 0; i < n; i++) {
            indices[s[i] - '0'].push_back(i + 1);
        }
        
        int ptr[3] = {0, 0, 0};
        vector<array<int, 6>> result;
        
        while (ptr[0] + 1 <= indices[0].size() && 
               ptr[1] + 3 <= indices[1].size() && 
               ptr[2] + 2 <= indices[2].size()) {
            
            array<int, 6> group;
            
            group[0] = indices[1][ptr[1]++];
            group[1] = indices[1][ptr[1]++];
            group[2] = indices[2][ptr[2]++];
            group[3] = indices[0][ptr[0]++];
            group[4] = indices[1][ptr[1]++];
            group[5] = indices[2][ptr[2]++];
            
            result.push_back(group);
        }
        
        for (auto& group : result) {
            for (int i = 0; i < 6; i++) {
                cout << group[i];
                if (i < 5) cout << " ";
            }
            cout << "\n";
        }
    }
    
    return 0;
}
