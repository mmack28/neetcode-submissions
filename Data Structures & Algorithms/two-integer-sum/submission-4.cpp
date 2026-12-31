class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
       unordered_map<int,int> index;

       for(int i = 0; i < nums.size(); i++){ // iterate through vector
            if(index.contains(target-nums[i])){ // if what you need is in index return index
                return {index[target-nums[i]],i};
            }
            index.insert({nums[i], i}); //else return current number
       }
       return {};
    }
};
