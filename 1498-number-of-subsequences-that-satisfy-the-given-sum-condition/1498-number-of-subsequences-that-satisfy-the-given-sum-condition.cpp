
class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        int mod = 1e9 + 7;

        sort(nums.begin(), nums.end());

        int left = 0;
        int right = nums.size() - 1;
        vector<int> power(nums.size(), 1);

        for(int i = 1; i < nums.size(); i++) {
            power[i] = (power[i-1] * 2LL) % mod;
        }

        int ans = 0;

        while(left <= right) {

            if(nums[left] + nums[right] <= target) {

                ans = (ans + power[right-left]) % mod;

                left++;

            }
            else {

                right--;

            }
        }

        return ans;
    }
};
