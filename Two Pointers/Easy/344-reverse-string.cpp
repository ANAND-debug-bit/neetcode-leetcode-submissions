// ═══════════════════════════════════════════════════════
// Problem: 344. Reverse String
// Difficulty: Easy
// Topics: Two Pointers, String
// Runtime: 1 ms (Beats 24.0%)
// Memory: 27.3 MB (Beats 9.9%)
// Submitted: Dec 29, 2026
// Link: https://leetcode.com/problems/reverse-string/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    void reverseString(vector<char>& s) {
        int n = s.size();
        if(n%2==0){
        for(int i = 0 ; i<(n+1)/2 ; i++){
        char k = s[i]; 
        s[i] = s[n-i-1];
        s[n-i-1] = k;
            
        }}
        else{
        for(int i = 0 ; i<n/2 ; i++){
        char k = s[i]; 
        s[i] = s[n-i-1];
        s[n-i-1] = k;
            
        }

        }
        
    }
};
