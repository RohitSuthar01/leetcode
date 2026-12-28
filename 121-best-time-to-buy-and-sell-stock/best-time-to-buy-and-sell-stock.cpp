class Solution {
public:
    int maxProfit(vector<int>& arr) {
           int minprice = arr[0];
           int ans = 0 ;

           for(int i = 1; i < arr.size(); i++){
            int v1 = arr[i] - minprice;
            ans = max(ans,v1);
            minprice = min(minprice,arr[i]);
           }
           return ans;
    }
};