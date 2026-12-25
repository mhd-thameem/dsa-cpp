// LC 1672 - Richest Customer Wealth
// Pattern: 
// Date: 2026-12-25 | Time taken: 10 min | Attempt: 1
// Time: O(m*n) because ... | Space: O(1) because ...

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int maxAmount=0;
        for(int i=0;i<(int)accounts.size();i++){
            int custTotal=0;
            for(int j=0;j<(int)accounts[i].size();j++){
                custTotal+=accounts[i][j];
            }
            maxAmount=max(maxAmount,custTotal);
        }return maxAmount;
    }
};

int main() {
    Solution s;
    vector<vector<int>> a = {{1, 2, 3}, {3, 2, 1}};
    cout << s.maximumWealth(a) << "\n";   // expected 6
    vector<vector<int>> b = {{1, 5}, {7, 3}, {3, 5}};
    cout << s.maximumWealth(b) << "\n";   // expected 10
    vector<vector<int>> c = {{2, 8, 7}, {7, 1, 3}, {1, 9, 5}};
    cout << s.maximumWealth(c) << "\n";   // expected 17
}