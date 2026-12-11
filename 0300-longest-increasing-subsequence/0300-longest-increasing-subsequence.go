func help(i, pi, n int, nums []int,dp [][]int) int {
	if i == n {
		return 0
	}
    if dp[i][pi+1]!= -1{
        return dp[i][pi+1];
    }
	take := help(i+1, pi, n, nums,dp)
	notTake := 0

	if pi == -1 || nums[i] > nums[pi] {
		notTake = 1 + help(i+1, i, n, nums,dp)
	}
	dp[i][pi+1]=max(notTake, take)
    return dp[i][pi+1]
}
func lengthOfLIS(nums []int) int {
	n := len(nums)
	dp := make([][]int, n)
	for i := range dp {
		dp[i] = make([]int, n+1)
		for j := range dp[i] {
			dp[i][j] = -1
		}
	}

	return help(0, -1, n, nums, dp)
}