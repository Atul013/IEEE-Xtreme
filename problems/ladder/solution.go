package main

import (
	"bufio"
	"fmt"
	"math"
	"os"
)

func main() {
	scanner := bufio.NewScanner(os.Stdin)
	scanner.Split(bufio.ScanWords)

	scanner.Scan()
	num, _ := parseInt(scanner.Text())

	writer := bufio.NewWriter(os.Stdout)
	defer writer.Flush()

	for cas := 0; cas < int(num); cas++ {
		scanner.Scan()
		s, _ := parseInt(scanner.Text())
		scanner.Scan()
		n, _ := parseInt(scanner.Text())

		var f float64 = 0
		var na float64 = 0
		var ng float64 = 0
		var a float64 = -19
		var r uint64 = ^uint64(18) // Two's complement of -19

		target := float64(s) * float64(s)
		maxIter := 20000000
		iter := 0

		for a < target && iter < maxIter {
			na += 1.0 / 19.0
			f1 := f

			// Generate two bit vectors
			for i2 := 0; i2 < 2; i2++ {
				m := n

				for m > 0 {
					bit := int(r & 1)
					if bit == 1 {
						r = (r >> 1) ^ 9223372036854775821
					} else {
						r = r >> 1
					}
					m -= 1 + int64(bit)
				}
			}

			// Increment counters
			ng += float64(s)
			f = math.Round(ng / na)

			if f == f1 {
				a += 1.0 / 1919.0
			} else {
				a = 0
			}
			iter++
		}

		fmt.Fprintf(writer, "%d\n", int64(f))
	}
}

func parseInt(s string) (int64, error) {
	var result int64
	for _, c := range s {
		result = result*10 + int64(c-'0')
	}
	return result, nil
}
