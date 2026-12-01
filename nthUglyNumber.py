class Solution:
    def lcm(self, a, b): 
        # lcm(a,b) * gcd(a,b) = a * b
        return(a * b) // gcd(a,b)
    
    def gcd(self, a, b):
        if b == 0: 
            return a
        return self.gcd(b, a % b)


    def checkNioUgly(self, till, n, a, b, c):
        ab = self.lcm(a, b)
        bc = self.lcm(b, c)
        ac = self.lcm(a, c)
        abc = self.lcm(ab, c)
        return (
            (till // a)
            + (till // b)
            + (till // c)
            - (till // ab)
            - (till // ac)
            - (till // bc)
            + (till // abc)
        )
    
    def nthUglyNumber(self, n: int, a: int, b: int, c: int) -> int:

        l = 0 
        r = 2 * 10**9
        
        res = 0

        while l <= r: 
            mid = l + (r - l) // 2 

            if(self.checkNioUgly(mid, n, a, b, c) >= n):
                res = mid 
                r = mid - 1 
            else: 
                l = mid + 1 
        
        return res 
        