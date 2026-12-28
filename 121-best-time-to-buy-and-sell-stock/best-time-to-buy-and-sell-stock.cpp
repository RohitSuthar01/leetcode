class Solution {
public:
    int maxProfit(vector<int>& arr) {
           int minprice = arr[0];
           int ans = 0 ;

           for(int i = 1; i < arr.size(); i++){
            int profit = arr[i] - minprice;
            ans = max(ans,profit);
            minprice = min(minprice,arr[i]);
           }
           return ans;
    }
};