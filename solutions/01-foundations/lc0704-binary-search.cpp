// LC 704 - Binary Search
// Pattern: binary search
// Date: 2026-12-21 | Time taken: 15 min | Attempt: 1
// Time: O(log n) | Space: O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left=0,right=nums.size()-1;
        while(left<=right){
            int mid=left+(right-left)/2;
            if(nums[mid]==target){
                return mid;
            }else if(nums[mid]>target){
                right=mid-1;
            }else{
                left=mid+1;
            }
        }return -1;
    }
};

int main() {
    Solution s;

    vector<int> a = {-1, 0, 3, 5, 9, 12};
    cout << s.search(a, 9) << "\n";   // expected 4
    cout << s.search(a, 2) << "\n";   // expected -1
}