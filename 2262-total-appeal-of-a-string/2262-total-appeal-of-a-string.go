func appealSum(s string) int64 {
    last := [26]int{}
    for i := range last {
        last[i] = -1
    }

    var hm int64
    n := len(s)
    for i := 0; i < n; i++ {
        c := s[i] - 'a'
        hm += int64(i-last[c]) * int64(n-i)
        last[c] = i
    }
    return hm
}