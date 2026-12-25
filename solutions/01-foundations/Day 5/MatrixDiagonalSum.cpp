// LC 1572 - Matrix Diagonal Sum
// Pattern: 
// Date: 2026-12-25 | Time taken: 25 min | Attempt: 1
// Time: O(n) because ... | Space: O(1) because ...

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int diagonalSum(vector<vector<int>>& mat) {
        int row=(int)mat.size(),col=(int)mat[0].size();
        int diagSum=0;
        for(int i=0;i<row;i++){
            diagSum+=mat[i][i];
            diagSum+=mat[i][row-i-1];
        }return row%2==0?diagSum:diagSum-mat[row/2][col/2];
    }
};

int main() {
    Solution s;
    vector<vector<int>> a = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    cout << s.diagonalSum(a) << "\n";   // expected 25
    vector<vector<int>> b = {{1, 1, 1, 1}, {1, 1, 1, 1}, {1, 1, 1, 1}, {1, 1, 1, 1}};
    cout << s.diagonalSum(b) << "\n";   // expected 8
    vector<vector<int>> c = {{5}};
    cout << s.diagonalSum(c) << "\n";   // expected 5
}