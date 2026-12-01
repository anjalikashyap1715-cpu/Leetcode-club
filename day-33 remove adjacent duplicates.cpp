/*
 * DATE: 01/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/remove-all-adjacent-duplicates-in-string/description/
 * PROBLEM STATEMENT:You are given a string s consisting of lowercase English letters. A duplicate removal consists of choosing two adjacent and equal letters and removing them.
We repeatedly make duplicate removals on s until we no longer can.
Return the final string after all such duplicate removals have been made. It can be proven that the answer is unique.
Example 1:
Input: s = "abbaca"
Output: "ca"
Explanation: 
For example, in "abbaca" we could remove "bb" since the letters are adjacent and equal, and this is the only possible move.  The result of this move is that the string is "aaca", of which only "aa" is possible, so the final string is "ca".
Example 2:
Input: s = "azxxzy"
Output: "ay"
Constraints:
1 <= s.length <= 105
s consists of lowercase English letters. 
 *
 * ----------------------------------------
 * Write statement notes here
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * (Notes, ideas, tricks for quick revision)
 * 1. Use two pointers: i for checking and k for storing unique elements.
 * 2. Compare s[i] with s[k-1].
 * 3. s.substr(0, k) – extracts the remaining string.
 * 4. s[k] – accesses or replaces a character.
 * 5. k-- – removes the previous stored character logically.
 * ----------------------------------------
 * Write insights here
 * ----------------------------------------
 */

#include <iostream>
using namespace std;

class Solution {
public:
    string removeDuplicates(string s) {
      int k=0;
      for(int i=0;i<s.length();i++){
        if(k>0 && s[k-1] ==s[i]){
            k--;
        }
        else{
            s[k] =s[i];
            k++;
        }
      }  
      return s.substr(0,k);
    }
};