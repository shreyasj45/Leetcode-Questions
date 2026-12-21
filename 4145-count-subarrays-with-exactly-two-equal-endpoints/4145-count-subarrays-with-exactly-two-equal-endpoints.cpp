class Solution {
public:
    long long countSubarrays(vector<int>& nums) {
        unordered_map<int, int> last;
        long long ans = 0;

        for (int i = 0; i < nums.size(); i++) {
            int x = nums[i];

            if (last.find(x) != last.end()) {
                ans++;
            }

            last[x] = i;
        }

        return ans;
    }
};