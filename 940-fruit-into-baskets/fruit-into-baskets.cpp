
class Solution {
public:
    int totalFruit(vector<int>& arr) {
        int low = 0;
        int res = 0;
        int n = arr.size();

        unordered_map<int,int> mp;

        for(int high = 0; high < n; high++) {

            mp[arr[high]]++;

            while(mp.size() > 2) {
                mp[arr[low]]--;

                if(mp[arr[low]] == 0) {
                    mp.erase(arr[low]);
                }

                low++;
            }

            int len = high - low + 1;
            res = max(res, len);
        }

        return res;
    }
};
