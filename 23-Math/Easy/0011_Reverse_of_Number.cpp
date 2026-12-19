/*
===============================================================================
Problem      : Reverse of Number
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

#include <bits/stdc++.h>
using namespace std;

int main()
{
   int n,rev=0,last_digit;
   cin>>n;
   while (n>0)
   {
    last_digit=n/10;
    rev=rev*10 + last_digit;
    n=n/10;
   }
   cout<<rev;
   return 0;
}
