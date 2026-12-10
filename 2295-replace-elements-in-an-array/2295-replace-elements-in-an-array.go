
func arrayChange(nums []int, operations [][]int) []int {
    mp := make(map[int]int)
    
    for i, num := range nums {
        mp[num] = i
    }

    for _, op := range operations {
        oldVal := op[0]
        newVal := op[1]

        idx := mp[oldVal]

        nums[idx] = newVal

        mp[newVal] = idx
        delete(mp, oldVal)
    }

    return nums
}
