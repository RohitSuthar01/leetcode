class Solution {
public:

        int find(unordered_map<char, int>& mp) {
        int maxi = 0;

        for (auto it : mp) {
            maxi = max(maxi, it.second);
        }

        return maxi;
    }

    int characterReplacement(string s, int k) {
        int low = 0 , high = 0;
        int n = s.size();
        int res= 0;
        int maxcnt = 0 ;
        unordered_map<char,int>mp;

        for(int high = 0 ; high < n; high++){
            mp[s[high]]++;
            int len = high-low+1;
            maxcnt = find(mp);
            int diff = len-maxcnt;

            while(diff > k){
                mp[s[low]]--;
                low++;

                len = high-low+1;
                maxcnt = find(mp);
                diff = len-maxcnt;
            }
               len = high-low+1;
               res = max(len,res);
        }
        return res;
    }
};