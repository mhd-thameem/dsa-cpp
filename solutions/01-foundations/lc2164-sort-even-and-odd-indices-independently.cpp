#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> sortEvenOdd(vector<int>& nums) {
        vector<int>odd;
        vector<int>even;
        for(int i=0;i<(int)nums.size();i++){
            if(i%2==0){
                even.push_back(nums[i]);
            }else{
                odd.push_back(nums[i]);
            }
        }
        sort(even.begin(),even.end());
        sort(odd.begin(),odd.end(),greater<>());
        int k=0,l=0;
        for(int i=0;i<(int)nums.size();i++){
            if(i%2==0){
                nums[i]=even[k];
                k++;
            }else{
                nums[i]=odd[l];
                l++;
            }
        }return nums;
    }
};