// ═══════════════════════════════════════════════════════
// Problem: 742. To Lower Case
// Difficulty: Easy
// Topics: String
// Runtime: 0 ms (Beats 100.0%)
// Memory: 8.3 MB (Beats 40.2%)
// Submitted: Dec 29, 2026
// Link: https://leetcode.com/problems/to-lower-case/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    string toLowerCase(string s) {
        for(int i = 0 ; i<s.size() ; i++){
            if(isupper(s[i])){
                int l = (int)s[i];
                s[i] = char(l+32);
            }
        }
        return s;
    }
};
