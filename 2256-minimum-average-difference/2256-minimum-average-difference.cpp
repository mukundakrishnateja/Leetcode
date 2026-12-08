
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long mini = LLONG_MAX;
        int ans = 0;
        int n = nums.size();
        long long totalSum = 0;
        for (int i = 0; i < n; i++) {
            totalSum+=nums[i];
        }
        long long currentSum = 0;
        for (int i = 0; i < n; i++) {
            currentSum += nums[i];
            long long avg1 = currentSum / (i + 1);
            long long remaining = totalSum - currentSum;
            long long avg2 = 0;
            if (i != n - 1) {
                avg2 = remaining / (n - i - 1);
            }
            long long difference = abs(avg1 - avg2);
            if (difference < mini) {
                mini = difference;
                ans = i;
            }
        }
        return ans;
    }
};
