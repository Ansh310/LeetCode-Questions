class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long int totalSum = 0;
        int n = nums.size();

        for(int i = 0; i < n; i++) {
            totalSum += nums[i];
        }

        int mini = INT_MAX;
        int ans = 0;
        long long int curr_sum = 0;

        for(int i = 0; i < n; i++) {
            curr_sum += nums[i];

            int left = i + 1;
            int right = n - i - 1;

            long long leftSum = curr_sum;
            long long rightSum = totalSum - curr_sum;

            long long left_avg = left == 0 ? 0 : leftSum / left;
            long long right_avg = right == 0 ? 0 : rightSum / right;

            int diff = (int)abs(left_avg - right_avg);

            if(diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;

    }
};