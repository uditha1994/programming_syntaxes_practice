[← Home](../README.md) | [Session 02](README.md)

# Set B: Challenge

Aim for about 10 minutes per question. Open the solution link only after your own attempt.

Each run has one test case. Where a list is printed on one line, separate the values with spaces.

## 1. Balanced Boats

`n` people (`n` is even) must sit in pairs, one pair per boat. Always pair the lightest remaining person with the heaviest remaining person. Print the largest and the smallest boat load.

**Input:** `n`, then `n` weights. **Constraints:** 2 ≤ n ≤ 10^5, 1 ≤ weight ≤ 10^9.

```text
Input:
6
70 45 90 55 60 50
Output:
135 115
```

**Practise:** `sort(v.begin(), v.end())`, two-ended traversal

[View solution](solutions/q01.cpp)

## 2. Every Third Free

A shop groups your items from most expensive to cheapest in threes, and the cheapest item of each full group is free. Print the amount you pay.

**Input:** `n`, then `n` prices. **Constraints:** n ≤ 10^5, 1 ≤ price ≤ 10^9.

```text
Input:
7
100 400 200 700 300 600 500
Output:
2100
```

**Practise:** `greater<int>()`, `long long` total

[View solution](solutions/q02.cpp)

## 3. Research Impact

A researcher's index is the largest `h` such that at least `h` papers have `h` or more citations each. Find it.

**Input:** `n`, then `n` citation counts. **Constraints:** n ≤ 10^5, 0 ≤ count ≤ 10^9.

```text
Input:
6
3 0 6 1 5 4
Output:
3
```

**Practise:** `sort(v.rbegin(), v.rend())`

[View solution](solutions/q03.cpp)

## 4. Largest Banner

Arrange number cards side by side to form the largest possible number. Print `0` if every card is zero.

**Input:** `n`, then `n` non-negative integers. **Constraints:** n ≤ 10^4, each ≤ 10^9.

```text
Input:
5
3 30 34 5 9
Output:
9534330
```

**Practise:** lambda comparing `a + b` with `b + a`

[View solution](solutions/q04.cpp)

## 5. Word Shelves

Remove duplicate words. Place the rest on shelves by length, shortest shelf first, with words in alphabetical order. Print one line per shelf: the length, then its words.

**Input:** `n`, then `n` lowercase words. **Constraints:** n ≤ 10^4, word length ≤ 20.

```text
Input:
7
pear fig apple kiwi fig date plum
Output:
3 fig
4 date kiwi pear plum
5 apple
```

**Practise:** lambda with `const string &`, `unique`, `erase`

[View solution](solutions/q05.cpp)

## 6. Vowel Power

Sort words by number of vowels (a, e, i, o, u), most first. Break ties by shorter length, then alphabetically.

**Input:** `n`, then `n` lowercase words. **Constraints:** n ≤ 10^4.

```text
Input:
5
sky audio tree banana idea
Output:
audio idea banana tree sky
```

**Practise:** `count_if`, multi-level lambda

[View solution](solutions/q06.cpp)

## 7. Phone Directory

Sort names alphabetically ignoring case. If two names differ only in case, use normal string order (capital letters come first).

**Input:** `n`, then `n` names of letters only. **Constraints:** n ≤ 10^4.

```text
Input:
5
bob Alice alice Bob carol
Output:
Alice alice Bob bob carol
```

**Practise:** `transform`, `::tolower`, lambda

[View solution](solutions/q07.cpp)

## 8. One Hall, Many Events

Each event has a start and end time. Print the most events one hall can host without overlap. An event may start exactly when another ends.

**Input:** `n`, then `n` lines `start end`. **Constraints:** n ≤ 10^5, 0 ≤ start < end ≤ 10^9.

```text
Input:
5
1 4
3 5
0 6
5 7
8 9
Output:
3
```

**Practise:** `vector<pair<int,int>>`, sort by `second`

[View solution](solutions/q08.cpp)

## 9. Merge the Bookings

Combine bookings that overlap or touch. Print the number of merged blocks, then each block in time order.

**Input:** `n`, then `n` lines `start end`. **Constraints:** n ≤ 10^5, 0 ≤ start < end ≤ 10^9.

```text
Input:
4
8 10
1 3
2 6
10 12
Output:
2
1 6
8 12
```

**Practise:** default `pair` sorting, `back()`

[View solution](solutions/q09.cpp)

## 10. Medal Table

Rank countries by gold, then silver, then bronze (more is better), then by name. Print the names in order.

**Input:** `n`, then `n` lines `name gold silver bronze`. **Constraints:** n ≤ 200, names without spaces.

```text
Input:
4
Kenya 2 1 0
India 2 3 1
Nepal 0 5 5
Chile 2 1 0
Output:
India
Chile
Kenya
Nepal
```

**Practise:** `struct`, `tie`

[View solution](solutions/q10.cpp)

## 11. Contest Scoreboard

Order teams by problems solved (more first), then penalty (less first), then name. Teams equal in both solved and penalty share a rank, and the following rank is skipped (1, 1, 3). Print rank and name.

**Input:** `n`, then `n` lines `name solved penalty`. **Constraints:** n ≤ 1000.

```text
Input:
4
byte 3 250
algo 4 400
code 3 250
data 3 300
Output:
1 algo
2 byte
2 code
4 data
```

**Practise:** `struct`, lambda, tie handling

[View solution](solutions/q11.cpp)

## 12. Date Order

Sort dates written as `DD/MM/YYYY` from oldest to newest.

**Input:** `n`, then `n` valid dates. **Constraints:** n ≤ 10^4.

```text
Input:
4
05/11/2026
30/01/2026
15/08/2025
01/11/2026
Output:
15/08/2025
30/01/2026
01/11/2026
05/11/2026
```

**Practise:** `substr` inside a lambda

[View solution](solutions/q12.cpp)

## 13. Nearest Drone

Sort points by distance from the origin, then by `x`, then by `y`. Do not use `sqrt` or floating point.

**Input:** `n`, then `n` lines `x y`. **Constraints:** n ≤ 10^5, |x|, |y| ≤ 10^9.

```text
Input:
4
3 4
-5 0
1 1
0 -2
Output:
1 1
0 -2
-5 0
3 4
```

**Practise:** squared distance in `long long`

[View solution](solutions/q13.cpp)

## 14. Split Parade

Print all even numbers first in ascending order, then all odd numbers in descending order. Use a single `sort` call.

**Input:** `n`, then `n` integers. **Constraints:** n ≤ 10^5, |x| ≤ 10^9.

```text
Input:
7
5 2 -3 8 7 -4 1
Output:
-4 2 8 7 5 1 -3
```

**Practise:** one lambda with two rules; check parity of negatives

[View solution](solutions/q14.cpp)

## 15. Digit Weight

Sort numbers by the sum of their digits, ignoring the sign. Break ties by smaller value.

**Input:** `n`, then `n` integers. **Constraints:** n ≤ 10^5, |x| ≤ 10^9.

```text
Input:
6
99 -12 3 100 21 -4
Output:
100 -12 3 21 -4 99
```

**Practise:** lambda calling another lambda, `abs`

[View solution](solutions/q15.cpp)

## 16. Rank Replacement

Replace each value by its rank: the smallest distinct value becomes 1, the next becomes 2. Equal values share a rank. Keep the original order.

**Input:** `n`, then `n` integers. **Constraints:** n ≤ 10^5, |x| ≤ 10^9.

```text
Input:
6
40 10 20 40 -5 10
Output:
4 2 3 4 1 2
```

**Practise:** `unique`, `lower_bound`

[View solution](solutions/q16.cpp)

## 17. Prize Winners

Print the roll numbers (positions starting from 1) of the top `k` scorers, best first. Equal scores are ordered by smaller roll number.

**Input:** `n k`, then `n` scores. **Constraints:** 1 ≤ k ≤ n ≤ 10^5.

```text
Input:
6 3
72 95 88 95 60 88
Output:
2 4 3
```

**Practise:** `iota`, lambda capture `[&]`

[View solution](solutions/q17.cpp)

## 18. Popularity Sort

Sort values so that more frequent values come first. Values with equal frequency are ordered from smaller to larger. Print every occurrence.

**Input:** `n`, then `n` integers. **Constraints:** n ≤ 10^5, |x| ≤ 10^9.

```text
Input:
8
4 2 7 2 4 9 2 7
Output:
2 2 2 4 4 7 7 9
```

**Practise:** `map`, lambda capture `[&]`

[View solution](solutions/q18.cpp)

## 19. Alien Dictionary

An alien alphabet uses the 26 lowercase letters in a different order. Sort the words in that alphabet's order. A prefix comes before the longer word.

**Input:** a string of 26 distinct letters, then `n`, then `n` words. **Constraints:** n ≤ 10^4, word length ≤ 20.

```text
Input:
zyxwvutsrqponmlkjihgfedcba
4
apple app zebra mango
Output:
zebra mango app apple
```

**Practise:** `lexicographical_compare`, nested lambda

[View solution](solutions/q19.cpp)

## 20. K Nearest Prices

Choose the `k` prices closest to a budget `x`. If two are equally close, prefer the cheaper one. Print the chosen prices in ascending order.

**Input:** `n k x`, then `n` prices. **Constraints:** 1 ≤ k ≤ n ≤ 10^5, 0 ≤ x, price ≤ 10^9.

```text
Input:
7 4 50
10 45 90 55 60 40 52
Output:
40 45 52 55
```

**Practise:** capture by copy `[x]`, sorting part of a vector

[View solution](solutions/q20.cpp)

[← Home](../README.md) | [Session 02](README.md)
