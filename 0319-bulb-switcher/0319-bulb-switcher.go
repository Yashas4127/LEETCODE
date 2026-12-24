func bulbSwitch(n int) int {
  count := 0
	for i := 1; i <= n/i; i++ {
		count++
	}
	return count
}