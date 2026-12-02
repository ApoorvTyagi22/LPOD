class Solution:
    rank = []
    parent = []

    def find(self, n1): 
        if self.parent[n1] == n1: 
            return n1 
        self.parent[n1] = self.find(self.parent[n1])
        return self.parent[n1]

    def unite(self, n1, n2):
        root1 = self.find(n1)
        root2 = self.find(n2)
        
        if root1 == root2: 
            return False 

        if(self.rank[root1] < self.rank[root2]): 
            self.parent[root1] = root2 
        else: 
            self.parent[root2] = root1 
            self.rank[root2] += self.rank[root1]

        return True 

    def smallestStringWithSwaps(self, s: str, pairs: list[list[int]]) -> str:
        n = len(s)
        self.rank = [1] * n 
        self.parent = [0] * n
        for i in range(n): 
            self.parent[i] = i 
        

        for pair in pairs: 
            a = pair[0]
            b = pair[1]
            self.unite(a, b)
        
        mp = {}

        for i in range(n): 
            root = self.find(i)
            mp.setdefault(root, []).append(i)


        res = list(s)

        for key, value in mp.items(): 
            tmpStr = ""

            for idx in value: 
                tmpStr += s[idx]
            
            tmpStr = sorted(tmpStr)
            
            for i in range(len(value)):
                res[value[i]] = tmpStr[i]

        return "".join(res)
