//678
/*
Start with low = 0 and high = 0.
Traverse the string character by character:
( → low++, high++
) → low--, high--
* → low--, high++
If high < 0, return false.
Even in the best case, there are too many ) characters.
If low < 0, set it back to 0.
A * can also be treated as empty, so the minimum balance cannot be negative.
After the loop, return low == 0.
This means there is at least one valid way to balance all parentheses.
*/