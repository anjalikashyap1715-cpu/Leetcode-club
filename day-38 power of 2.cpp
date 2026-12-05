/*
 * DATE: 05/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/power-of-two/description/
 * PROBLEM STATEMENT: 
 *Given an integer n, return true if it is a power of two. Otherwise, return false.

An integer n is a power of two, if there exists an integer x such that n == 2x.

 

Example 1:

Input: n = 1
Output: true
Explanation: 20 = 1
Example 2:

Input: n = 16
Output: true
Explanation: 24 = 16
Example 3:

Input: n = 3
Output: false
 

Constraints:

-231 <= n <= 231 - 1
 

Follow up: Could you solve it without loops/recursion?
 * ----------------------------------------
 * Write statement notes here
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * (Notes, ideas, tricks for quick revision)
 *  1. A number is a power of two if it has exactly one bit set in its binary representation.
 *  2. We can use the bitwise AND operation to check this.
 *  3. For a power of two, n & (n-1) will always be zero.
 * ----------------------------------------
 * Write insights here
 * ----------------------------------------
 */

#include <iostream>
using namespace std;


class Solution {
public:
    bool isPowerOfTwo(int n) {
        if (n <= 0) {
            return false;
        }

        return (n & (n - 1)) == 0;
    }
};
