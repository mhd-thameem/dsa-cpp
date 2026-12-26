// LC 27 - Remove Element
// Pattern: 
// Date: 2026-12-26 | Time taken: 25 min | Attempt: 1
// Time: O(n) because ... | Space: O(1) because ...

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int w=0;
        for(int i=0;i<(int)nums.size();i++){
            if(nums[i]!=val){
                nums[w]=nums[i];
                w++;
            }
        }return w;
    }
};

int main() {
    Solution s;
    vector<int> a = {3, 2, 2, 3};
    int k = s.removeElement(a, 3);
    cout << k << " : ";   // expected 2 : 2 2
    for (int i = 0; i < k; i++) cout << a[i] << " ";
    cout << "\n";
    vector<int> b = {0, 1, 2, 2, 3, 0, 4, 2};
    k = s.removeElement(b, 2);
    cout << k << " : ";   // expected 5 : 0 1 3 0 4
    for (int i = 0; i < k; i++) cout << b[i] << " ";
    cout << "\n";
    vector<int> c = {};
    cout << s.removeElement(c, 1) << "\n";   // expected 0
}