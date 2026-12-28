class Solution {
public:
    int maximumSum(vector<int>& arr) {

        int nodeletion = arr[0];
        int onedeletion = INT_MIN;
        int res = arr[0];

        for(int i = 1; i < arr.size(); i++) {

            int v1 = arr[i] + nodeletion;
            int v2 = arr[i];

            int v3 = INT_MIN;

            if(onedeletion != INT_MIN) {
                v3 = onedeletion + arr[i];
            }
            onedeletion = max(nodeletion, v3);
            nodeletion = max(v1, v2);
            res = max(res, max(nodeletion, onedeletion));
        }

        return res;
    }
};