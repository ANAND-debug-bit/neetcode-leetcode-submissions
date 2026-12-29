# ═══════════════════════════════════════════════════════
# Problem: 125. Valid Palindrome
# Difficulty: Easy
# Topics: Two Pointers, String
# Runtime: 12 ms (Beats 16.3%)
# Memory: 23.4 MB (Beats 13.7%)
# Submitted: Dec 29, 2026
# Link: https://leetcode.com/problems/valid-palindrome/
# ═══════════════════════════════════════════════════════

class Solution:
    def isPalindrome(self, s: str) -> bool:
        # s = input()
        k = ''.join(ch.lower() for ch in s if ch.isalnum())

        if k == k[::-1]:
            return True
            print("True")
        else:
            return False
            print("False")
