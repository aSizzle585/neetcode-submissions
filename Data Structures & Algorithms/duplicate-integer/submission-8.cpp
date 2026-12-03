#include <unordered_set>


class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {

        unordered_set<int> num_d;

        num_d.insert(nums.begin(), nums.end());

        return(num_d.size() != nums.size());
    }
};