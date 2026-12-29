// ═══════════════════════════════════════════════════════
// Problem: 520. Detect Capital
// Difficulty: Easy
// Topics: String
// Runtime: 0 ms (Beats 100.0%)
// Memory: 8 MB (Beats 92.6%)
// Submitted: Dec 29, 2026
// Link: https://leetcode.com/problems/detect-capital/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    bool detectCapitalUse(string word) {
        int upper = 0;
        int lower = 0;
        int n = word.size();
        for(int i =0 ; i<n ; i++){
            if(isupper(word[i])){upper++;}
            else if (islower(word[i])){lower++;}
        }
        
       if(upper == n){return true;}
       else if(lower == n){return true;}
       else if (isupper(word[0]) && lower == (n-1)){return true;}
       else{return false;}

        
    }
};
