class Solution {
public:
    int numberOfSubarrays(vector<int>& arr, int k) {
        unordered_map<int,int>m;
        m[0] = 1;
        int n = arr.size();
        int sum = 0;
        int count  = 0;
        for(int i = 0; i < n; i++){
            sum += (arr[i] % 2);
            if(m.find(sum - k) != m.end()){
                count += m[sum-k];
              
            }
              m[sum]++;
            
        }
        return count ;
    }
};