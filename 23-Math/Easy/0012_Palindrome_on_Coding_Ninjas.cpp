/*
===============================================================================
Problem      : Palindrome on Coding Ninjas
Platform     : Coding Ninjas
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

bool palindrome(int n)
{
    int dup=n, last_digit, rev=0;
    while (n>0)
    {
        last_digit=n%10;
        rev=rev*10 + last_digit;
        n/=10;
    }
    if (dup==rev)
    return true;
    else return false;
}