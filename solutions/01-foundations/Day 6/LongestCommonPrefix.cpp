// LC 14 - Longest Common Prefix
// Pattern: 
// Date: 2026-12-26 | Time taken: 30 min | Attempt: 1
// Time: O(n*n) because ... | Space: O(1) because ...

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        for(int i=0;i<(int)strs[0].size();i++){
            for(int j=1;j<(int)strs.size();j++){
                if(i>=(int)strs[j].size() || strs[0][i]!=strs[j][i]){
                    return strs[0].substr(0,i);
                }
            }
        }return strs[0];
    }
};

int main() {
    Solution s;
    vector<string> a = {"flower", "flow", "flight"};
    cout << "[" << s.longestCommonPrefix(a) << "]\n";   // expected [fl]
    vector<string> b = {"dog", "racecar", "car"};
    cout << "[" << s.longestCommonPrefix(b) << "]\n";   // expected []
    vector<string> c = {"a"};
    cout << "[" << s.longestCommonPrefix(c) << "]\n";   // expected [a]
    vector<string> d = {"ab", "a"};
    cout << "[" << s.longestCommonPrefix(d) << "]\n";   // expected [a]
    vector<string> e = {"", "b"};
    cout << "[" << s.longestCommonPrefix(e) << "]\n";   // expected []
}