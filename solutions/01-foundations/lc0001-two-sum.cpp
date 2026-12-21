// LC 1 - Two Sum
// Pattern: hashing
// Date: 2026-12-21 | Time taken: 10 min | Attempt: 1
// Time: O(n) | Space: O(n)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        vector<int>res;
        for(int i=0;i<(int)nums.size();i++){
            int required=target-nums[i];
            if(mp.find(required)!=mp.end()){
                res.push_back(mp[required]);
                res.push_back(i);
            }
            mp[nums[i]]=i;
        }return res;
    }
};

int main() {
    Solution s;
    vector<int> nums = {3,2,4};
    vector<int> ans = s.twoSum(nums, 6);
    for (int x : ans) cout << x << " ";
    cout << "\n";
}