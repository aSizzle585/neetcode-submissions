class Solution {
public:
    bool isAnagram(string s, string t) {
        
        int i;

        int count[26] = {0};

        if (s.size() != t.size())
        { 
            return false;
        }

        

        // key is the letter and the value is number of times seen
        for (i = 0; i < s.size(); i++)
        { 

            count[s[i] - 'a']++;
            count[t[i] - 'a']--;  
        }

        for (int c : count)
        { 
            if (c != 0) return false;
        }
        return true;

        



    }
};
