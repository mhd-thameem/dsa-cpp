// LC 66 - Plus One (redo)
// Pattern: 
// Date: 2026-12-26 | Time taken: 15 min | Attempt: 2
// Time: O(n) because ... | Space: O(1) because ...

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int i=(int)digits.size()-1;
        while(i>=0){
            if(digits[i]==9){ 
                if(i==0){
                    digits[i]=0;
                    digits.insert(digits.begin(), 1);
                }else{
                    digits[i]=0;
                }
            }else{
                digits[i]++;
                break;
            }
            i--;
        }return digits;
    }
};

int main() {
    Solution s;
    vector<int> a = {1, 2, 3};
    for (int x : s.plusOne(a)) cout << x << " ";   // expected 1 2 4
    cout << "\n";
    vector<int> b = {4, 3, 2, 9};
    for (int x : s.plusOne(b)) cout << x << " ";   // expected 4 3 3 0
    cout << "\n";
    vector<int> c = {9, 9};
    for (int x : s.plusOne(c)) cout << x << " ";   // expected 1 0 0
    cout << "\n";
    vector<int> d = {1, 9};
    for (int x : s.plusOne(d)) cout << x << " ";   // expected 2 0
    cout << "\n";
}