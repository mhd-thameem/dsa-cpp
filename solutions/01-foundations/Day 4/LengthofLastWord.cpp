// LC 58 - Length of Last Word
// Pattern: 
// Date: 2026-12-24 | Time taken: 10 min | Attempt: 1
// Time: O(n) because ... | Space: O(1) because ...

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLastWord(string s) {
        int i=(int)s.size()-1;
        int count=0;
        bool scanning=true;
        while(i>=0  && scanning){
            if(s[i]==' ' && count>0){
                scanning=false;
            }else if(isalpha(s[i])){
                count++;
            }
            i--;
        }return count;
    }
};

int main() {
    Solution s;
    cout << s.lengthOfLastWord("Hello World") << "\n";                 // expected 5
    cout << s.lengthOfLastWord("   fly me   to   the moon  ") << "\n"; // expected 4
    cout << s.lengthOfLastWord("luffy is still joyboy") << "\n";       // expected 6
    cout << s.lengthOfLastWord("a") << "\n";                           // expected 1
}