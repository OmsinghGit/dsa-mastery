/*
===============================================================================
Problem      : Palindrome on leetcode
Platform     : LeetCode
Pattern      : Math
Difficulty   : Easy

Approach     :

Time Complexity  :
Space Complexity :

Interview Explanation : 

Date         : 19-12-2026
Author       : Om Singh
===============================================================================
*/

class Solution {
public:
    bool isPalindrome(int x) {
    int last_digit, rev=0, dup=x;
    if (x < 0) return false;
    while (x!=0)
    {
        last_digit=x%10;
        if (rev > INT_MAX / 10 || rev < INT_MIN / 10) return 0;
        rev = (rev*10) + last_digit;
        x/=10;
    }
    if (dup==rev)
    return true;
    else return false;
    }
};