class Solution {
public:
    int numSubarraysWithSum(vector<int>& arr, int goal) {
        int psum = 0;
        unordered_map<int,int>mp;
        mp[0] = 1;
        int count =0;
        for(int i = 0 ; i < arr.size(); i++){
            psum+=arr[i];
            int req = psum-goal;
            if(mp.find(req) != mp.end()){
                count+= mp[req];
            }
            mp[psum]++;
        }
        return count;
    }
};