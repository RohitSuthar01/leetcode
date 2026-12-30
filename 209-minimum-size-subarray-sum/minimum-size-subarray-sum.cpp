class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {

        int left = 0;
        int sum = 0;
        int minLen = INT_MAX;

        for (int right = 0; right < nums.size(); right++) {

           
            sum += nums[right];

            // Jab sum target ke equal ya greater ho
            while (sum >= target) {

                // Current window ki length
                minLen = min(minLen, right - left + 1);

                // Left wala element remove
                sum -= nums[left];
                left++;
            }
        }

        // Agar koi valid subarray nahi mila
        if (minLen == INT_MAX)
            return 0;

        return minLen;
    }
};