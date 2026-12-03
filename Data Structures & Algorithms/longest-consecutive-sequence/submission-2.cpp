#include <unordered_set>

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        
        unordered_set<int> seen;

        int longest = 0;

        seen.insert(begin(nums), end(nums));

        for (int x : seen)
        { 

            int length = 1;

            if (!seen.count(x-1))
            { 

                while(seen.count(x + length))
                { 

                    length++;
                }

                longest = max(longest,length);

            }

           

        }

        return longest;
    }
};
