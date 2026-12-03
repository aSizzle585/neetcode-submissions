#include <unordered_map>

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for (string& word : strs)
        {
            int count[26] = {0};
            for (char c : word)
            {
                count[c - 'a']++;               // same trick as Valid Anagram
            }

            // turn the 26 counts into a string key, e.g. "1#0#0#0#1#..."
            string key;
            for (int n : count)
            {
                key += to_string(n) + '#';
            }

            groups[key].push_back(word);
        }

        vector<vector<string>> result;
        for (auto& [key, words] : groups)
        {
            result.push_back(words);
        }
        return result;
    }
};