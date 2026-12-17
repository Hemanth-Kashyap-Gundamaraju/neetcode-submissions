class Solution:
    def maxProfit(self, prices: List[int]) -> int:
        minsofar=prices[0]
        maxprofit=0
        for i in range(len(prices)):
            if (prices[i]<minsofar):
                minsofar=prices[i]
            maxprofit=max(maxprofit,prices[i]-minsofar)
        return maxprofit