func minDistance(s1 string, s2 string) int {
	n1, n2 := len(s1), len(s2)
	dp := make([][]int, n1)
	for i := range dp {
		dp[i] = make([]int, n2)
		for j := range dp[i] {
			dp[i][j] = -1
		}
	}
	return help(n1-1, n2-1, s1, s2, dp)
}

func help(i, j int, s1, s2 string, dp [][]int) int {
	if i < 0 {
		return j + 1
	}
	if j < 0 {
		return i + 1
	}
	if dp[i][j] != -1 {
		return dp[i][j]
	}

	if s1[i] == s2[j] {
		dp[i][j] = help(i-1, j-1, s1, s2, dp)
		return dp[i][j]
	}

	insert := 1 + help(i, j-1, s1, s2, dp)
	delete := 1 + help(i-1, j, s1, s2, dp)
	replace := 1 + help(i-1, j-1, s1, s2, dp)

	dp[i][j] = min(insert, delete, replace)
	return dp[i][j]
}