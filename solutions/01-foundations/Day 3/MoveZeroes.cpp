// LC 283 - Move Zeroes
// Pattern: two Pointer
// Date: 2026-12-23 | Time taken: 2 min | Attempt: 1
// Time: O(n) | Space: O(1) 

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int w=0;
        for(int i=0;i<(int)nums.size();i++){
            if(nums[i]!=0){
                nums[w]=nums[i];
                w++;
            }
        }
        while(w<(int)nums.size()){
            nums[w]=0;
            w++;
        }
    }
};

int main() {
    Solution s;
    vector<int> a = {0, 1, 0, 3, 12};
    s.moveZeroes(a);
    for (int x : a) cout << x << " ";   // expected 1 3 12 0 0
    cout << "\n";
    vector<int> b = {0};
    s.moveZeroes(b);
    for (int x : b) cout << x << " ";   // expected 0
    cout << "\n";
}