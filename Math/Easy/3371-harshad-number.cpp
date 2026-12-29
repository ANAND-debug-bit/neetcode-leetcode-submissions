// ═══════════════════════════════════════════════════════
// Problem: 3371. Harshad Number
// Difficulty: Easy
// Topics: Math
// Runtime: 0 ms (Beats 100.0%)
// Memory: 7.8 MB (Beats 72.9%)
// Submitted: Dec 29, 2026
// Link: https://leetcode.com/problems/harshad-number/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int temp = x;
        int i;
        int sum =0;
        while(x>0){
            int d =x%10;
            sum+=d;
            x=x/10;

        }
        
        if(temp%sum==0){return sum;}
        else{return -1;}
        
    }
};
