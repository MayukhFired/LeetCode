class Cashier:

    def __init__(self, n: int, discount: int, products: list[int], prices: list[int]):
    # 1-----------------------------------------------------------------1
        # self.price = dict()
        # for product , price in zip(products , prices):
        #     self.price[product] = price
        #     self.n = n
        #     self.discount = discount
        #     self.custom_id = 0
    # 1----------------------------------------------------------------1
        self.n = n
        self.discount = discount
        self.count = 0
        self.price = {}
        for i in range(len(products)):
            self.price[products[i]] = prices[i]

    def getBill(self, product: list[int], amount: list[int]) -> float:
    # 1-----------------------------------------------------1
        # self.custom_id += 1
        # payment = 0.0
        # for k , v in zip(product , amount):
        #     payment += self.price[k] * v
        # if self.custom_id % self.n == 0:
        #     payment -= payment * self.discount / 100
        
        # return payment
    # 1-----------------------------------------------------1
        self.count += 1
        total = 0

        for i in range(len(product)):
            total += self.price[product[i]] * amount[i]
        
        if self.count % self.n == 0:
            total = total * (100 - self.discount) / 100

        return total


# Your Cashier object will be instantiated and called as such:
# obj = Cashier(n, discount, products, prices)
# param_1 = obj.getBill(product,amount)