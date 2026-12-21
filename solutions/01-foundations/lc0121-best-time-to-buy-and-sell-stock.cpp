// LC 121 - Best Time to Buy and Sell Stock
// Pattern: 
// Date: 2026-12-21 | Time taken: 15 min | Attempt: 1
// Time: O(n) | Space: O(1)

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice=prices[0],profit=0;
        for(int i=1;i<(int)prices.size();i++){
            if(prices[i]<minPrice){
                minPrice=prices[i];
            }
            if(prices[i]-minPrice>profit){
                profit=prices[i]-minPrice;
            }
        }return profit;
    }
};

int main() {
    Solution s;

    vector<int> a = {7, 1, 5, 3, 6, 4};
    cout << s.maxProfit(a) << "\n";   // expected 5

    vector<int> b = {7, 6, 4, 3, 1};
    cout << s.maxProfit(b) << "\n";   // expected 0
}