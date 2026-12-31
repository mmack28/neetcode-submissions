/*
Valid Anagram
Given two strings s and t, return true if the two strings are anagrams of each other, otherwise return false.
Leetcode 242
Brute Force
*/
class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()){
            return false;
        }
            std::sort(s.begin(),s.end());
            std::sort(t.begin(), t.end());

        if(s == t){
            return true;
        }

        return false;
    }
};
