# Roman Numeral Formatter

Convert an integer from 1 to 3999 into a standard subtractive Roman numeral.

**How it works:** Greedily subtract the largest fitting Roman value and print its symbol. Including IV, IX, XL, XC, CD and CM handles subtractive notation.

```sh
gcc -std=c11 -Wall -Wextra roman.c -o roman
./roman 1994
```
Output:
```text
MCMXCIV
```
