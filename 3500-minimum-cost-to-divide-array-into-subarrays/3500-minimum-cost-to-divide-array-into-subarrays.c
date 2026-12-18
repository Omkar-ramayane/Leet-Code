
#include <stdlib.h>
#include <limits.h>

long long minimumCost(int* nums, int numsSize, int* cost,
                      int costSize, int k) {
    
    int n = numsSize;

    long long *prefixNums = calloc(n + 1, sizeof(long long));
    long long *prefixCost = calloc(n + 1, sizeof(long long));
    long long *dp = malloc((n + 1) * sizeof(long long));

    // Calculate prefix sums
    for (int i = 0; i < n; i++) {
        prefixNums[i + 1] = prefixNums[i] + nums[i];
        prefixCost[i + 1] = prefixCost[i] + cost[i];
    }

    // Initialize DP
    for (int i = 0; i <= n; i++) {
        dp[i] = LLONG_MAX;
    }

    dp[0] = 0;

    // Dynamic Programming
    for (int i = 1; i <= n; i++) {

        for (int j = 0; j < i; j++) {

            long long current =
                dp[j]
                + prefixNums[i] * (prefixCost[i] - prefixCost[j])
                + (long long)k * (prefixCost[n] - prefixCost[j]);

            if (current < dp[i]) {
                dp[i] = current;
            }
        }
    }

    long long ans = dp[n];

    free(prefixNums);
    free(prefixCost);
    free(dp);

    return ans;
}
