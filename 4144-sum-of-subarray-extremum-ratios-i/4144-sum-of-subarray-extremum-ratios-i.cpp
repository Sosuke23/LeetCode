class Solution {
public:
    double extremumRatioSum(vector<int>& nums) {
        int n = (int)nums.size();
        double res {0.0};
        for (int i = 0; i < n; i++) {
            int mn = nums[i];
            int mx = nums[i];
            res += 1;
            for (int j = i + 1; j  < n; j++) {
                mn = std::min(mn, nums[j]);
                mx = std::max(mx, nums[j]);

                res += (double)mx / mn;
            }
        }

        return res;
    }
};