// ═══════════════════════════════════════════════════════
// Problem: 217. Contains Duplicate
// Difficulty: Easy
// Topics: Array, Hash Table, Sorting
// Runtime: 26 ms (Beats 92.0%)
// Memory: 83.8 MB (Beats 79.5%)
// Submitted: Dec 29, 2026
// Link: https://leetcode.com/problems/contains-duplicate/
// ═══════════════════════════════════════════════════════

class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {

sort(nums.begin(), nums.end());
        int n = nums.size();
        for(int i = 0; i < n-1 ; i++){
            if(nums[i] == nums[i+1]){return true;}
        }

        return false;
        
    }
};


