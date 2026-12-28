class Solution {
public:
    int subarraysDivByK(vector<int>& arr, int k) {
        unordered_map<int,int>mp;
        int ps = 0;
        int count = 0 ;
        mp[0] = 1;
        for(int i = 0 ; i < arr.size(); i++){
            ps +=arr[i];

            int rem = ((ps % k) + k) % k;
            if(mp.find(rem) != mp.end()){
                count+=mp[rem];
            }
            mp[rem]++; // freq update
        }
        return count;
    }
};