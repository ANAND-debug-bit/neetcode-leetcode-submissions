// ═══════════════════════════════════════════════════════
// Problem: 2491. Smallest Even Multiple
// Difficulty: Easy
// Topics: Math, Number Theory
// Runtime: 0 ms (Beats 100.0%)
// Memory: 7.8 MB (Beats 71.2%)
// Submitted: Dec 29, 2026
// Link: https://leetcode.com/problems/smallest-even-multiple/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int smallestEvenMultiple(int n) {
        if(n%2==0){
            return n;
        }
        else {
            return (2*n);
        }
        
    }
};
