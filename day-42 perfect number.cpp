/*
 * DATE: 09/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/perfect-number/
 * PROBLEM STATEMENT: A perfect number is a positive integer that is equal to the sum of its positive divisors, excluding the number itself. A divisor of an integer x is an integer that can divide x evenly.

Given an integer n, return true if n is a perfect number, otherwise return false.

 

Example 1:

Input: num = 28
Output: true
Explanation: 28 = 1 + 2 + 4 + 7 + 14
1, 2, 4, 7, and 14 are all divisors of 28.
Example 2:

Input: num = 7
Output: false
 

Constraints:

1 <= num <= 108
 *
 * ----------------------------------------
 * Write statement notes here
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * (Notes, ideas, tricks for quick revision)
 * 1. The sum of all positive divisors (excluding the number itself) must equal the number for it to be perfect.
 * 2. We only need to check up to num/2 since no divisor can be larger than half the number (except the number itself).
 * ----------------------------------------
 * Write insights here
 * ----------------------------------------
 */

#include <iostream>
using namespace std;


class Solution {
public:
    bool checkPerfectNumber(int num) {
        int sum = 0;

        for(int i = 1; i <= num / 2; i++) {
            if(num % i == 0) {
                sum += i;
            }
        }

        return sum == num;
    }
};
