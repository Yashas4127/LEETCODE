func minDistance(s1 string, s2 string) int {
	n1, n2 := len(s1), len(s2)
	dp := make([][]int, n1+1)
	for i := range dp {
		dp[i] = make([]int, n2+1)
		for j := range dp[i] {
			dp[i][j] =0
		}
	}
    for j:=1;j<=n2;j++{
        dp[0][j]=j;
    }
    for i:=1;i<=n1;i++{
        dp[i][0]=i;
    }
    for i:=1;i<=n1;i++{
        for j:=1;j<=n2;j++{
            if s1[i-1]==s2[j-1]{
                dp[i][j]=dp[i-1][j-1];
            }else{
                dp[i][j] = 1+min(dp[i-1][j], dp[i][j-1], dp[i-1][j-1])
            }
        }
    }
	return dp[n1][n2];
}

