[← Home](../README.md) | [Session 01](README.md) | [Part B →](part-b-numbers.md)

# Part A: Strings and stringstream

## 1. Notice Board

A notice board shows exactly `n` characters per row. Replace every space in the message with `_`, then print the message row by row. The last row may be shorter.

**Input:** integer `n`, then a line `s`. **Constraints:** 1 ≤ n ≤ 100, 1 ≤ |s| ≤ 1000.

```text
Input:
5
hello world
Output:
hello
_worl
d
```

**Practise:** `cin.ignore`, `getline`, `substr`

[View solution](solutions/q01.cpp)

## 2. Longest Word Champion

Find the longest word in a sentence. Print the word, its length and its position (counting from 1). If several words tie, choose the first. Words may be separated by more than one space.

**Input:** one line of lowercase words. **Constraints:** line length ≤ 10^5.

```text
Input:
we  practise   dynamic programming every evening
Output:
programming 11 4
```

**Practise:** `stringstream`, `while (ss >> word)`

[View solution](solutions/q02.cpp)

## 3. Every Second Word Lies

In a secret message, the 2nd, 4th, 6th and later even-numbered words were written backwards. Restore the message, separating words with single spaces.

**Input:** one line. **Constraints:** line length ≤ 10^5.

```text
Input:
we love fast code
Output:
we evol fast edoc
```

**Practise:** `stringstream`, `reverse`

[View solution](solutions/q03.cpp)

## 4. Anchored Words

Words containing at least one digit are anchored and must stay in their positions. Reverse the order of all other words among the remaining positions.

**Input:** one line of lowercase words and numbers. **Constraints:** at most 10^4 words.

```text
Input:
alpha r2 beta gamma 7 delta
Output:
delta r2 gamma beta 7 alpha
```

**Practise:** `vector<string>`, `reverse`, `isdigit`

[View solution](solutions/q04.cpp)

## 5. Report Card Row

A row holds a student name and marks separated by commas. The name may contain spaces. Print the name, total, highest mark and average with 2 decimals.

**Input:** one line. **Constraints:** 1 to 100 marks, each from 0 to 100.

```text
Input:
Nimal Perera,78,91,64
Output:
Nimal Perera 233 91 77.67
```

**Practise:** `getline(ss, field, ',')`, `stoi`, `setprecision`

[View solution](solutions/q05.cpp)

## 6. Unknown Length Rows

For each of `t` rows, print how many integers it contains and their sum. A row may be completely empty.

**Input:** `t`, then `t` lines. **Constraints:** t ≤ 100, at most 100 integers per row, |x| ≤ 10^9.

```text
Input:
3
4 8 15

-2 2 100
Output:
3 27
0 0
3 100
```

**Practise:** `cin.ignore`, `getline` with `stringstream`

[View solution](solutions/q06.cpp)

## 7. Rotating Password

A password is rotated left `k` times. One rotation moves the first character to the end. Print the result without simulating every rotation.

**Input:** word `s` and integer `k`. **Constraints:** |s| ≤ 10^5, 0 ≤ k ≤ 10^18.

```text
Input:
contest 1000000000
Output:
tcontes
```

**Practise:** `substr`, modulo with `size()`

[View solution](solutions/q07.cpp)

## 8. Honest Palindrome

Decide whether a sentence is a palindrome when only letters count and case is ignored. Print `YES` or `NO`.

**Input:** one line with at least one letter. **Constraints:** length ≤ 10^5.

```text
Input:
Madam, I'm Adam!
Output:
YES
```

**Practise:** `isalpha`, `tolower`, `reverse`

[View solution](solutions/q08.cpp)

## 9. Email Dissector

Split an email address into username, domain and extension, one per line. The extension is the text after the last dot.

**Input:** a valid address with one `@` and at least one dot after it. **Constraints:** length ≤ 200.

```text
Input:
kasun.silva@cs.msi.edu
Output:
kasun.silva
cs.msi
edu
```

**Practise:** `find`, `rfind`, `substr`

[View solution](solutions/q09.cpp)

## 10. Overlapping Echoes

Count every occurrence of `t` in `s`, including overlapping ones. Print the count, first index and last index. If there is none, print `0 -1 -1`.

**Input:** `s` and `t` without spaces. **Constraints:** |t| ≤ |s| ≤ 5000.

```text
Input:
abababa aba
Output:
3 0 4
```

**Practise:** `find(t, pos)`, `string::npos`

[View solution](solutions/q10.cpp)

## 11. Censor Bot

Replace each occurrence of a banned word, even inside a longer word, with the same number of `*`. Search left to right without overlaps.

**Input:** a line of text, then the banned word (letters only). **Constraints:** text length ≤ 5000.

```text
Input:
the cat concatenates catalogs
cat
Output:
the *** con***enates ***alogs
```

**Practise:** `find`, `replace`, `string(count, ch)`

[View solution](solutions/q11.cpp)

## 12. Bracket Miner

Extract the text inside every pair of square brackets. Print the number of pairs, then each content on its own line. Print `(empty)` for an empty pair.

**Input:** one line. Brackets are matched and never nested. **Constraints:** length ≤ 10^4.

```text
Input:
boot [INFO] user [id 42] done [] bye
Output:
3
INFO
id 42
(empty)
```

**Practise:** `find` with a start position, `substr`

[View solution](solutions/q12.cpp)

## 13. Path Analyser

Print the directory, base name and extension of a file path. Use `-` if there is no extension. If the file is directly under the root, the directory is `/`.

**Input:** a path starting with `/` and ending with a file name that does not start with a dot. No spaces. **Constraints:** length ≤ 500.

```text
Input:
/home/team/docs/report.final.pdf
Output:
/home/team/docs
report.final
pdf
```

**Practise:** `rfind`, `substr`, `string::npos`

[View solution](solutions/q13.cpp)

## 14. Broken Keyboard

Characters are typed in order. `#` deletes the last character on screen and `!` deletes the first. Deleting from an empty screen does nothing. Print the final text, or `EMPTY`.

**Input:** one string without spaces. **Constraints:** length ≤ 5000.

```text
Input:
abc#de!f
Output:
bdef
```

**Practise:** `pop_back`, `erase(0, 1)`, `empty`

[View solution](solutions/q14.cpp)

## 15. Peeling the Onion

While the string has at least 2 characters and its first and last characters match, remove both. Print the number of peels and what remains, or `EMPTY`.

**Input:** one lowercase string. **Constraints:** length ≤ 5000.

```text
Input:
abcxyzcba
Output:
3 xyz
```

**Practise:** `front`, `back`, `pop_back`, `erase`

[View solution](solutions/q15.cpp)

## 16. Surgical Edit

Remove `len` characters starting at index `pos`, insert a new word at the same index, then print the sentence and its new length.

**Input:** a line `s`, then `pos len word`. **Constraints:** |s| ≤ 1000, 0 ≤ pos, pos + len ≤ |s|.

```text
Input:
we love slow code
8 4
clean
Output:
we love clean code
18
```

**Practise:** `erase(pos, len)`, `insert`

[View solution](solutions/q16.cpp)

## 17. Is Compression Worth It?

Write each block of equal letters as the letter followed by the block size. Print the result, then `SHORTER` if it is shorter than the original, otherwise `NOT SHORTER`.

**Input:** one lowercase string. **Constraints:** length ≤ 10^5.

```text
Input:
aaabccccccccccd
Output:
a3b1c10d1
SHORTER
```

**Practise:** two pointers, `to_string`

[View solution](solutions/q17.cpp)

## 18. Decompression

Expand a code in which every letter is followed by its repeat count, which may have several digits. Print the expanded length, then the string.

**Input:** a valid code. **Constraints:** counts ≥ 1, expanded length ≤ 10^4.

```text
Input:
x3y1z12
Output:
16
xxxyzzzzzzzzzzzz
```

**Practise:** `s[i] - '0'`, building numbers digit by digit

[View solution](solutions/q18.cpp)

## 19. Numbers Hiding in Text

Print two values: the sum of all whole numbers (each maximal run of digits) and the sum of all individual digits.

**Input:** letters and digits without spaces. **Constraints:** length ≤ 1000, each run ≤ 15 digits.

```text
Input:
ab12x7y003z
Output:
22 13
```

**Practise:** `isdigit`, `stoll`. Check a run that ends at the last character.

[View solution](solutions/q19.cpp)

## 20. Digital Root Journey

Replace a number by the sum of its digits until one digit remains. Print that digit and the number of replacements.

**Input:** a non-negative number as a string. **Constraints:** up to 10^5 digits.

```text
Input:
9875
Output:
2 3
```

**Practise:** `s[i] - '0'`, `to_string`

[View solution](solutions/q20.cpp)

## 21. Giant Duel

Print the larger of two huge numbers without leading zeros, or `EQUAL`.

**Input:** two digit strings, possibly with leading zeros. **Constraints:** up to 10^5 digits each.

```text
Input:
000123456789012345678901 99999999999999999999
Output:
123456789012345678901
```

**Practise:** `find_first_not_of`, `erase`, string comparison

[View solution](solutions/q21.cpp)

## 22. Giant Addition

Add two numbers that are too large for any built-in integer type.

**Input:** two digit strings without leading zeros. **Constraints:** up to 10^5 digits each.

```text
Input:
99999999999999999999 12345
Output:
100000000000000012344
```

**Practise:** `reverse`, carry handling, `char('0' + d)`

[View solution](solutions/q22.cpp)

## 23. Two-Way Caesar

Shift every letter by `k` places in the alphabet, wrapping around and keeping its case. Other characters stay unchanged. A negative `k` shifts backwards.

**Input:** a line of text, then `k`. **Constraints:** length ≤ 10^4, |k| ≤ 10^18.

```text
Input:
Hello, World!
-3
Output:
Ebiil, Tloia!
```

**Practise:** character arithmetic, negative modulo

[View solution](solutions/q23.cpp)

## 24. Most Popular Word

Find the most frequent word, ignoring case. Any non-letter separates words. On a tie, print the alphabetically smallest. Print the word and its count.

**Input:** one line with at least one letter. **Constraints:** length ≤ 10^5.

```text
Input:
Code, test, CODE; then test again. Code!
Output:
code 3
```

**Practise:** `stringstream`, `map<string,int>`

[View solution](solutions/q24.cpp)

## 25. Mini Text Editor

Process `q` commands on an initially empty document:

- `add text`: append the text, which may contain spaces
- `cut n`: delete the last `n` characters, or everything if fewer exist
- `find text`: print its first index, or `-1`
- `print`: print the document

**Input:** `q`, then `q` command lines. Added or searched text never starts or ends with a space. **Constraints:** q ≤ 100, each line ≤ 100 characters.

```text
Input:
7
add hello big world
find big
cut 6
print
find world
add !
print
Output:
6
hello big
-1
hello big!
```

**Practise:** `getline(ss >> ws, rest)`, `erase`, `find`

[View solution](solutions/q25.cpp)

[← Home](../README.md) | [Session 01](README.md) | [Part B →](part-b-numbers.md)
