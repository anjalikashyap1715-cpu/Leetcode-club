/*
 * DATE: 28/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/length-of-last-word/description/
 * PROBLEM STATEMENT: *Given a string s consisting of words and spaces, return the length of the last word in the string.

A word is a maximal substring consisting of non-space characters only.
Example 1:
Input: s = "Hello World"
Output: 5
Explanation: The last word is "World" with length 5.
Example 2:
Input: s = "   fly me   to   the moon  "
Output: 4
Explanation: The last word is "moon" with length 4.
Example 3:
Input: s = "luffy is still joyboy"
Output: 6
Explanation: The last word is "joyboy" with length 6.
Constraints:
1 <= s.length <= 104
s consists of only English letters and spaces ' '.
There will be at least one word in s.
 *
 * ----------------------------------------
 * Write statement notes here
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * (Notes, ideas, tricks for quick revision)
A string stores multiple characters.
s.length() gives the total length of a string.
s[i] accesses a character using its index.
count++ increases the counter by 1.
if-else helps check conditions.
 * ----------------------------------------
 * Write insights here
 * ----------------------------------------
 */

#include <iostream>
using namespace std;

class Solution {
public:
    int lengthOfLastWord(string s) {
        int count = 0;

        for(int i = s.length() - 1; i >= 0; i--) {

            if(s[i] != ' ') {
                count++;
            }
            else if(count > 0) {
                break;
            }
        }

        return count;
    }
};