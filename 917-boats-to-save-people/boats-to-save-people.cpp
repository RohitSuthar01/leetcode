class Solution {
public:
    int numRescueBoats(vector<int>& arr, int limit) {
        sort(arr.begin(), arr.end());
    int count = 0 ;
        int low = 0;
        int high = arr.size()-1;

        while(low <= high){
            if(arr[low] + arr[high] <= limit){
                low++;high--;
            }
            else{
                high--;
            }
            count ++;
        }

        return count;
    }
};
