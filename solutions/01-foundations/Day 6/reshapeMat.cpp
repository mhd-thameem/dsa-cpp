// LC 566 - Reshape the Matrix
// Pattern: 
// Date: 2026-12-26 | Time taken: 35 min | Attempt: 1
// Time: O(m*n) because ... | Space: O(m*n) because ...

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m = (int)mat.size(), n = (int)mat[0].size();
        if (m * n != r * c) return mat;
        vector<vector<int>> newMat(r,vector<int>(c));
        int row=0,col=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                /*newMat[row][col]=mat[i][j];
                col++;
                if(col==c){
                    row++;
                    col=0;
                }*/
               int p=(i*n)+j;
               newMat[p/c][p%c]=mat[i][j];
            }
        }return newMat;
        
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
    vector<vector<int>> a = {{1, 2}, {3, 4}};
    print(s.matrixReshape(a, 1, 4));   // expected 1 2 3 4
    print(s.matrixReshape(a, 2, 4));   // expected 1 2 / 3 4 (unchanged)
    print(s.matrixReshape(a, 4, 1));   // expected 1 / 2 / 3 / 4
    vector<vector<int>> b = {{1, 2, 3}, {4, 5, 6}};
    print(s.matrixReshape(b, 3, 2));   // expected 1 2 / 3 4 / 5 6
}