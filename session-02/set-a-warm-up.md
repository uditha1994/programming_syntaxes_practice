[← Home](../README.md) | [Session 02](README.md)

# Set A: Warm-up

Values are small (up to 1000 items, each up to 10^6), so `int` is enough. Where a list is printed on one line, separate the values with spaces.

## 1. Height Queue

Arrange students from shortest to tallest.

**Input:** `n`, then `n` heights.

```text
Input:
5
150 142 160 138 155
Output:
138 142 150 155 160
```

**Practise:** `sort(v.begin(), v.end())`

[View solution](solutions/w01.cpp)

## 2. Top Three

Print the three highest scores, best first.

**Input:** `n` (at least 3), then `n` scores.

```text
Input:
6
55 91 78 91 62 80
Output:
91 91 80
```

**Practise:** `greater<int>()`

[View solution](solutions/w02.cpp)

## 3. Countdown

Print the numbers from largest to smallest.

**Input:** `n`, then `n` integers.

```text
Input:
5
4 9 1 7 3
Output:
9 7 4 3 1
```

**Practise:** `v.rbegin()`, `v.rend()`

[View solution](solutions/w03.cpp)

## 4. Runner Up

Print the second largest different value, or `NONE` if all values are equal.

**Input:** `n`, then `n` integers.

```text
Input:
5
8 3 8 6 1
Output:
6
```

**Practise:** `sort`, `unique`, `erase`

[View solution](solutions/w04.cpp)

## 5. Middle Value

Print the median: the middle value after sorting.

**Input:** An odd `n`, then `n` integers.

```text
Input:
5
12 4 19 7 10
Output:
10
```

**Practise:** indexing a sorted vector

[View solution](solutions/w05.cpp)

## 6. Anagram Check

Print `YES` if two words use exactly the same letters, otherwise `NO`.

**Input:** two lowercase words.

```text
Input:
listen silent
Output:
YES
```

**Practise:** `sort` on a `string`

[View solution](solutions/w06.cpp)

## 7. Class Register

Print the names in alphabetical order.

**Input:** `n`, then `n` lowercase words.

```text
Input:
4
nimal amal kasun bimal
Output:
amal bimal kasun nimal
```

**Practise:** `sort` on `vector<string>`

[View solution](solutions/w07.cpp)

## 8. Short Words First

Sort by length, shortest first. Words of equal length are alphabetical.

**Input:** `n`, then `n` lowercase words.

```text
Input:
4
lion ox zebra cat
Output:
ox cat lion zebra
```

**Practise:** lambda with `const string &`

[View solution](solutions/w08.cpp)

## 9. Longest Words First

Sort by length, longest first. Words of equal length are alphabetical.

**Input:** `n`, then `n` lowercase words.

```text
Input:
4
sun planet moon star
Output:
planet moon star sun
```

**Practise:** changing one comparison

[View solution](solutions/w09.cpp)

## 10. Last Letter

Sort words by their last letter. If the last letters match, sort alphabetically.

**Input:** `n`, then `n` lowercase words.

```text
Input:
4
mango kiwi banana apple
Output:
banana apple kiwi mango
```

**Practise:** `back()` inside a lambda

[View solution](solutions/w10.cpp)

## 11. Shopping Budget

With a budget `b`, print the largest number of different items you can buy. Each item can be bought once.

**Input:** `n b`, then `n` prices.

```text
Input:
5 100
60 20 50 10 30
Output:
3
```

**Practise:** sort, then add until the budget ends

[View solution](solutions/w11.cpp)

## 12. Pair Order

Sort pairs by the second value ascending. Ties go by the first value ascending. Print one pair per line.

**Input:** `n`, then `n` lines `a b`.

```text
Input:
3
4 2
1 5
3 2
Output:
3 2
4 2
1 5
```

**Practise:** `vector<pair<int,int>>`, lambda

[View solution](solutions/w12.cpp)

## 13. Merit List

Print names by mark, highest first. Equal marks are ordered by name.

**Input:** `n`, then `n` lines `name mark`.

```text
Input:
3
ruwan 70
saman 85
amila 70
Output:
saman
amila
ruwan
```

**Practise:** `struct`, lambda

[View solution](solutions/w13.cpp)

## 14. Youngest First

Print names by age, youngest first. Equal ages are ordered by name.

**Input:** `n`, then `n` lines `name age`.

```text
Input:
3
dilan 21
ishan 19
chamod 21
Output:
ishan
chamod
dilan
```

**Practise:** `struct`, lambda

[View solution](solutions/w14.cpp)

## 15. Distance from Zero

Sort by absolute value. If two are equal, the negative number comes first.

**Input:** `n`, then `n` integers.

```text
Input:
5
4 -2 2 -7 1
Output:
1 -2 2 4 -7
```

**Practise:** `abs`, lambda

[View solution](solutions/w15.cpp)

## 16. Units Digit

Sort by the last digit. If the last digits match, put the smaller number first.

**Input:** `n`, then `n` non-negative integers.

```text
Input:
5
52 13 41 22 30
Output:
30 41 22 52 13
```

**Practise:** `x % 10`

[View solution](solutions/w16.cpp)

## 17. Close to the Pass Mark

Sort marks by how close they are to the pass mark `x`. Equally close marks go smaller first.

**Input:** `n x`, then `n` marks.

```text
Input:
5 50
80 45 55 50 30
Output:
50 45 55 30 80
```

**Practise:** capture by copy `[x]`

[View solution](solutions/w17.cpp)

## 18. Finishing Order

Given each runner's time, print runner numbers (starting from 1) from fastest to slowest.

**Input:** `n`, then `n` different times.

```text
Input:
4
58 49 63 52
Output:
2 4 1 3
```

**Practise:** `iota`, capture `[&]`

[View solution](solutions/w18.cpp)

## 19. Sort a Section

Sort only the elements from position `l` to position `r` (counting from 1). Leave the rest unchanged.

**Input:** `n l r`, then `n` integers.

```text
Input:
6 2 5
9 7 3 8 1 4
Output:
9 1 3 7 8 4
```

**Practise:** `sort(v.begin() + a, v.begin() + b)`

[View solution](solutions/w19.cpp)

## 20. Evens First

Print even numbers before odd numbers, each group in ascending order.

**Input:** `n`, then `n` non-negative integers.

```text
Input:
6
7 2 9 4 1 6
Output:
2 4 6 1 7 9
```

**Practise:** lambda with two rules

[View solution](solutions/w20.cpp)

[← Home](../README.md) | [Session 02](README.md)
