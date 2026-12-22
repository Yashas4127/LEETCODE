package main

import "math"

func minDeletion(s string, k int) int {
	mp := make(map[rune]int)

	for _, ch := range s {
		mp[ch]++
	}

	n := len(mp)
	hm := 0

	for n > k { 
		var minChar rune
		mini := math.MaxInt

		for ch, count := range mp {
			if count < mini {
				mini = count
				minChar = ch
			}
		}

		delete(mp, minChar) 
		n--                 
		hm += mini
	}

	return hm
}