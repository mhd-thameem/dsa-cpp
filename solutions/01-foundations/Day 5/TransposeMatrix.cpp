// LC 867 - Transpose Matrix
// Pattern: 
// Date: 2026-12-25 | Time taken: 15 min | Attempt: 1
// Time: O(m*n) because ... | Space: O(m*n) because ...

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int rows=(int)matrix[0].size(),col=(int)matrix.size();
        vector<vector<int>> trans(rows,vector<int>(col));
        for(int i=0;i<rows;i++){
            for(int j=0;j<col;j++){
                trans[i][j]=matrix[j][i];
            }
        }return trans;
    }
};

void print(vector<vector<int>> g) {
    for (auto& row : g) {
        for (int x : row) cout << x << " ";
        cout << "\n";
    }
    cout << "--\n";
}

int main() {
    Solution s;
    vector<vector<int>> a = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    print(s.transpose(a));   // expected 1 4 7 / 2 5 8 / 3 6 9
    vector<vector<int>> b = {{1, 2, 3}, {4, 5, 6}};
    print(s.transpose(b));   // expected 1 4 / 2 5 / 3 6
    vector<vector<int>> c = {{5}};
    print(s.transpose(c));   // expected 5
}