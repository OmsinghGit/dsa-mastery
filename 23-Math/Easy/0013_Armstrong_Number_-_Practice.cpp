/*
===============================================================================
Problem      : Armstrong Number - Practice
Platform     : Practice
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

#include <bits/stdc++.h>
using namespace std;
int main ()
{
    int n, last_digit;
    while(n!=0)
    {
        last_digit=n%10;
        rev=rev*10 + last_digit;
        n/=10;
    }
    return rev;
}