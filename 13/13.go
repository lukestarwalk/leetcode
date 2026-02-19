package main

import "fmt"

func main() {
	result := romanToInt1("MCMXCIV")
	fmt.Println(result);
}

func romanToInt1(s string) int {
	
	var result int = 0;
	var previews int = 0;
	romans := make(map[rune]int, 7);
	romans['M'] = 1000;
	romans['D'] = 500;
	romans['C'] = 100;
	romans['L'] = 50;
	romans['X'] = 10;
	romans['V'] = 5;
	romans['I'] = 1;

	for _, letter := range s {
		
		rl := romans[letter];

		if previews < rl && previews != 0 {
			result += rl - (2 * previews);
			continue;

		} else {
			result += rl;
		}
		previews = rl;
	}
	return result;
}