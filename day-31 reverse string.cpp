/*
 * DATE: 29/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/reverse-string/description/
 * PROBLEM STATEMENT: Write a function that reverses a string. The input string is given as an array of characters s.

You must do this by modifying the input array in-place with O(1) extra memory.
Example 1:
Input: s = ["h","e","l","l","o"]
Output: ["o","l","l","e","h"]
Example 2:
Input: s = ["H","a","n","n","a","h"]
Output: ["h","a","n","n","a","H"]
Constraints:
1 <= s.length <= 105
s[i] is a printable ascii character.
 *
 * ----------------------------------------
 * Write statement notes here
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * (Notes, ideas, tricks for quick revision)
 * Two pointers approach can be used to reverse the string in-place.
 * The left pointer starts at the beginning of the array, and the right pointer starts at the end.
 * Swap the characters at the left and right pointers, then move the pointers towards each other.
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        int i = 0;
        int j = s.size() - 1;

        while(i < j) {
            swap(s[i], s[j]);

            i++;
            j--;
        }
    }
};