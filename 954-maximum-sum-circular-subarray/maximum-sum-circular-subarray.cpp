class Solution {
public:
    int maxSubarraySumCircular(vector<int>& arr) {
        int maxending = arr[0];
        int minending = arr[0];

        int minsum = arr[0];
        int maxsum = arr[0];

        int total_sum = arr[0];

        for(int i = 1; i < arr.size(); i++){
            int v1 = maxending + arr[i];
            int v2 = arr[i];

            maxending = max(v1,v2);
            maxsum = max(maxsum, maxending);

            int v3 = minending + arr[i];
            int v4 = arr[i];

            minending = min(v3,v4);
            minsum = min(minsum, minending);

            total_sum +=arr[i];

        }
         if(maxsum <0){
                return maxsum;
            }
        return max(maxsum, total_sum-minsum);
        
    }
};