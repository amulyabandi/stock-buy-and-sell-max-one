class Solution {
  public:
    int maximumProfit(vector<int> &prices) {
        // code here
        int n=prices.size();
        int minprice=prices[0];
        int maxprice=0;
        int i;
         for(i=1;i<n;i++)
         {
     minprice=min(minprice,prices[i]);
        int profit=prices[i]-minprice;
        maxprice=max(maxprice,profit);
         }
         return maxprice;
    }
};
