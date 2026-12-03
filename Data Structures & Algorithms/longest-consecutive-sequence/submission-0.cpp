#include <unordered_set>

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        int i;
        int prev;
        int longest = 0;

        unordered_set<int> ordered(nums.begin(), nums.end());

        for(i = 0; i < nums.size(); i++)
        { 

            if (!ordered.count(nums[i] - 1))
            { 

                int length = 1;
                
                while (ordered.count(nums[i] + length))
                { 
                    length++;
                }

                longest = max(longest, length);

                

            }

        }

        return longest;

    }
};
