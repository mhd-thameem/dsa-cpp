// LC 78 - Subsets
// Pattern: 
// Date: 2026-12-22 | Time taken: 20 min | Attempt: 1
// Time: O(n*2^n) | Space: O(n*2^n)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>ans;
        ans.push_back({});
        for(int x:nums){
            int n=ans.size();
            for(int i=0;i<n;i++){
                vector<int>copy=ans[i];
                copy.push_back(x);
                ans.push_back(copy);
            }
        }return ans;
    }
};

int main() {
    Solution s;
    vector<int> a = {1, 2, 3};
    for (auto& sub : s.subsets(a)) {
        cout << "[ ";
        for (int x : sub) cout << x << " ";
        cout << "]\n";
    }
}