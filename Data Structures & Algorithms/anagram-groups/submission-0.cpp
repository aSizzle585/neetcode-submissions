#include <unordered_map>

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        
        unordered_map<string, vector<string>> groups;
        vector<vector<string>> result;
        

        for(int i = 0; i < strs.size(); i++)
        { 
            
            //strs[i] is "act" so its the actual word
            string key = strs[i];

            sort(key.begin(), key.end());
            groups[key].push_back(strs[i]);

        }

        for(auto& [key, words] : groups)
        { 

            result.push_back(words);

        }

        return result;


    }
};
