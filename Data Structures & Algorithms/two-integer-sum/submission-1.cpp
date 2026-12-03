#include <unordered_map>

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        int test;
        int i = 0;

        unordered_map<int, int> seen;


        for(i=0; i< nums.size(); i++)
        { 
            test = target - nums[i];
            
            if (seen.count(test))
            { 
                return {seen[test], i};
            }

            seen[nums[i]] = i;
        }

        return {};
    }
};
