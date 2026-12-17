class Solution {
public:
    int maxArea(vector<int>& arr) {
        int low = 0;
        int high = arr.size() - 1;
        int maxarea = 0;
        while(low < high){
            int ht = min(arr[low], arr[high]);
            int width = high - low;
            int area = ht*width;
             maxarea = max(maxarea , area);
            if(arr[low] <= arr[high]) low++;
            else high--;
        }
        return maxarea;
    }
};
