func help(i int, n int, nums []int, dp []int) bool {
    if i == n-1 {
        return true
    }

    if i >= n {
        return false
    }

    if dp[i] != -1 {
        return dp[i] == 1
    }

    for k := 1; k <= nums[i] && i+k < n; k++ {
        if help(i+k, n, nums, dp) {
            dp[i] = 1
            return true
        }
    }

    dp[i] = 0
    return false
}

func canJump(nums []int) bool {
    n := len(nums)
    dp := make([]int, n)

    for i := range dp {
        dp[i] = -1
    }

    return help(0, n, nums, dp)
}