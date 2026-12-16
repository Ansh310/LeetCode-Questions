class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<int> pref(n, 1), suff(n, 1);

        int st = 0;
        for(int i = 0; i < n; i++) {
            if(i > 0 && nums[i] < nums[i - 1]) st = i;

            pref[i] = i - st + 1;
        }

        st = n - 1;
        for(int j = n - 1; j >= 0; j--) {
            if(j < n - 1 && nums[j] > nums[j + 1]) st = j;
            suff[j] = st - j + 1;
        }

        int ans = 1;
        for(int i = 0; i < n; i++) {
            ans = max(ans, pref[i]);
            ans = max(ans, suff[i]);

            int left = (i > 0) ? pref[i - 1] : 0;
            int right = (i < n - 1) ? suff[i + 1] : 0;

            if(i > 0 && i < n - 1) {
                if(nums[i - 1] <= nums[i + 1]) {
                    ans = max(ans, right + left + 1);
                }
            }

            if (i > 0) {
                ans = max(ans, left + 1);
            }

    
            if (i < n - 1) {
                ans = max(ans, right + 1);
            }
        }
        return ans;

    }
};