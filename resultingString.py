class Solution:
    def resultingString(self, s: str) -> str:
        n = len(s)
        stk = []
        for ch in s: 
            if stk: 
                diff = abs(ord(ch) - ord(stk[-1]))
                if diff == 1 or diff == 25: 
                    stk.pop()
                    continue 
            stk.append(ch)
        
        return "".join(stk)