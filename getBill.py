class Cashier:

    def __init__(self, n: int, discount: int, products: list[int], prices: list[int]):
        self.map = {}

        for i in range(len(products)): 
            self.map[products[i]] = prices[i]
        
        self.n = n
        self.discount = discount
        self.customerCount = 0 

    def getBill(self, product: list[int], amount: list[int]) -> float:
        getsDiscount = False
        self.customerCount += 1 
        if (self.customerCount % self.n == 0):
            getsDiscount = True
        
        bill = 0

        for prod, amnt in zip(product, amount): 
            bill += (self.map[prod] * amnt)
        
        if getsDiscount: 
            bill = bill * ((100 - self.discount) / 100)
        
        return bill 



# Your Cashier object will be instantiated and called as such:
# obj = Cashier(n, discount, products, prices)
# param_1 = obj.getBill(product,amount)