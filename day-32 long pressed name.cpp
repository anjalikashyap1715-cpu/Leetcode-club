/*
 * DATE: 30/11/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/long-pressed-name/
 * PROBLEM STATEMENT: Your friend is typing his name into a keyboard. Sometimes, when typing a character c, the key might get long pressed, and the character will be typed 1 or more times.

You examine the typed characters of the keyboard. Return True if it is possible that it was your friends name, with some characters (possibly none) being long pressed.
Example 1:
Input: name = "alex", typed = "aaleex"
Output: true
Explanation: 'a' and 'e' in 'alex' were long pressed.
Example 2:
Input: name = "saeed", typed = "ssaaedd"
Output: false
Explanation: 'e' must have been pressed twice, but it was not in the typed output.
Constraints:
1 <= name.length, typed.length <= 1000
name and typed consist of only lowercase English letters.
 *
 * ----------------------------------------
 * Write statement notes here
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * (Notes, ideas, tricks for quick revision)
1. Use two pointers i and j to traverse name and typed.
2. If both characters are equal, move both pointers forward.
3. If the current character in typed is the same as its previous character, it can be a long-pressed character. Move only j.
4. If neither condition is satisfied, return false.
5. After the loop, check whether all characters of name have been matched.
 * ----------------------------------------
 * 
 * ----------------------------------------
 */

#include <iostream>
using namespace std;

class Solution {
public:
    bool isLongPressedName(string name, string typed) {
        int i =0;
        int j=0;
        while (j<typed.size()){
            if(i<name.size() && name[i] ==typed[j]){
                i++;
                j++;
            }
            else if(j>0 && typed[j]==typed[j-1]){
                j++;
            }
            else{
                return false;
            }
         }
        return i==name.size();
    }
};