class Solution {
public:
    int target;
    int kk;

    bool rec(vector<int>& nums, vector<int>& vec, int j) {
        // Base case: all numbers have been placed without exceeding target
        if (j == nums.size()) {
            return true;
        }

        for (int i = 0; i < kk; i++) {
            // 1. Prune if adding nums[j] exceeds the target sum
            if (vec[i] + nums[j] > target) continue;

            // 2. Prune duplicate states: if this bucket has the same sum as the 
            // previous bucket, trying it will yield the exact same sub-tree.
            if (i > 0 && vec[i] == vec[i - 1]) continue;

            vec[i] += nums[j];
            if (rec(nums, vec, j + 1)) return true;
            vec[i] -= nums[j];

            // 3. Crucial optimization: if placing nums[j] into an empty bucket (0)
            // didn't work, placing it into any other empty bucket won't work either.
            if (vec[i] == 0) break;
        }
        return false;
    }

    bool canPartitionKSubsets(vector<int>& nums, int k) {
        int sum = accumulate(nums.begin(), nums.end(), 0);
        
        // Early exit if total sum isn't cleanly divisible by k
        if (sum % k != 0) return false;

        target = sum / k;
        kk = k;

        // Sort descending to fail fast on large numbers
        sort(nums.rbegin(), nums.rend());

        // Early exit if the largest single number exceeds the target
        if (nums[0] > target) return false;

        vector<int> vec(k, 0);
        return rec(nums, vec, 0);
    }
};
