// LC 28 - Find the Index of the First Occurrence in a String
// Pattern: 
// Date: 2026-12-24 | Time taken: 10 min | Attempt: 1
// Time: O(n) because ... | Space: O(1) because ...

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int strStr(string haystack, string needle) {
        int k=(int)needle.size();
        for(int i=0;k+i<=(int)haystack.size();i++){
            if(haystack.substr(i,k)==needle){
                return i;
            }
        }return -1;
    }
};

int main() {
    Solution s;
    cout << s.strStr("sadbutsad", "sad") << "\n";     // expected 0
    cout << s.strStr("leetcode", "leeto") << "\n";    // expected -1
    cout << s.strStr("mississippi", "issip") << "\n"; // expected 4
    cout << s.strStr("abc", "bc") << "\n";              // expected 1
}