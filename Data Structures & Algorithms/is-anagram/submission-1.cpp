/*
Valid Anagram
Given two strings s and t, return true if the two strings are anagrams of each other, otherwise return false.
Leetcode 242
HashMap
*/
class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char,int> countS; //hash map to keep count of  letter counts
         unordered_map<char,int> countT;

        for(char c : s){
            if(countS.contains(c)){
                countS[c]++;
            }
            else{
                countS.insert({c,1});
            }
        }
            for(char c : t){
            if(countT.contains(c)){
                countT[c]++;
            }
            else{
                countT.insert({c,1});
            }
            }
        

        if(countS == countT){
            return true;
        }
        return false;

    }
};
