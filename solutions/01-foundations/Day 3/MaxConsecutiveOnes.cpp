// LC 485 - Max Consecutive Ones
// Pattern: 
// Date: 2026-12-23 | Time taken: 10 min | Attempt: 1
// Time: O(n) | Space: O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int cur=0,best=0;
        for(int i=0;i<(int)nums.size();i++){
            if(nums[i]==1){
                cur++;
            }else{
                cur=0;
            }best=max(best,cur);
        }return best;
    }
};

int main() {
    Solution s;
    vector<int> a = {1, 1, 0, 1, 1, 1};
    cout << s.findMaxConsecutiveOnes(a) << "\n";   // expected 3
    vector<int> b = {1, 0, 1, 1, 0, 1};
    cout << s.findMaxConsecutiveOnes(b) << "\n";   // expected 2
}