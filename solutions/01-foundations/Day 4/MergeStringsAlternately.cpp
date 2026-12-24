// LC 1768 - Merge Strings Alternately
// Pattern: 
// Date: 2026-12-24 | Time taken: 15 min | Attempt: 1
// Time: O(n) because ... | Space: O(n) because ...

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string ans="";
        int k=(int)word1.size(),l=(int)word2.size();
        int m = min(k, l);
        for(int i=0;i<m;i++){
                ans+=word1[i];
                ans+=word2[i];
        }
        l=m,k=m;
        while(k<(int)word1.size()){
            ans+=word1[k];
            k++;
        }
        while(l<(int)word2.size()){
            ans+=word2[l];
            l++;
        }return ans;
    }
};

int main() {
    Solution s;
    cout << s.mergeAlternately("abc", "pqr") << "\n";   // expected apbqcr
    cout << s.mergeAlternately("ab", "pqrs") << "\n";   // expected apbqrs
    cout << s.mergeAlternately("abcd", "pq") << "\n";   // expected apbqcd
}