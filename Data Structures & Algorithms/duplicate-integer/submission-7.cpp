#include <set>


class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {

        set<int> num_d;

        num_d.insert(nums.begin(), nums.end());

        return(num_d.size() != nums.size());
    }
};