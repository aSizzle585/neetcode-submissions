#include <unordered_set>

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        int longest = 0;

        unordered_set<int> ordered(nums.begin(), nums.end());

        for(int x : ordered)
        { 

            if (!ordered.count(x - 1))
            { 

                int length = 1;

                while (ordered.count(x + length))
                { 
                    length++;
                }

                longest = max(longest, length);

                

            }

        }

        return longest;

    }
};
