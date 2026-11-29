class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        
        if len(t) != len(s): 
            return False
    
        
        s_s = sorted(s)
        t_s = sorted(t)

        
        for x in range(len(s_s)): 
            if s_s[x] != t_s[x]:
                return False
        return True