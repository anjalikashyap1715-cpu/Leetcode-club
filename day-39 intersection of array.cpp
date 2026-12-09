/*
 * DATE: 06/12/2026
 *
 * PROBLEM LINK: https://leetcode.com/problems/intersection-of-two-arrays/description/
 * PROBLEM STATEMENT: Given two integer arrays nums1 and nums2, return an array of their intersection. Each element in the result must be unique and you may return the result in any order.\
 * 
Example 1:
Input: nums1 = [1,2,2,1], nums2 = [2,2]
Output: [2]
Example 2:
Input: nums1 = [4,9,5], nums2 = [9,4,9,8,4]
Output: [9,4]
Explanation: [4,9] is also accepted.
Constraints:
1 <= nums1.length, nums2.length <= 1000
0 <= nums1[i], nums2[i] <= 1000
 *
 * ----------------------------------------
 * Write statement notes here
 * ----------------------------------------
 *
 * INSIGHTS GAINED FROM THIS QUESTION:
 * (Notes, ideas, tricks for quick revision)
 *  - set stores unique elements automatically.
- insert() adds elements.
- find() checks whether an element exists.
- erase() removes an element.
- Intersection means finding common elements between two arrays.
- Removing an element after finding it prevents duplicates.
 * ----------------------------------------
 * Write insights here
 * ----------------------------------------
 */
#include <iostream>
#include <vector>
#include <set>
using namespace std;

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        set<int> s;
        vector<int> ans;

        for(int i = 0; i < nums1.size(); i++) {
            s.insert(nums1[i]);
        }

        for(int i = 0; i < nums2.size(); i++) {
            if(s.find(nums2[i]) != s.end()) {
                ans.push_back(nums2[i]);
                s.erase(nums2[i]);
            }
        }

        return ans;
    }
};
