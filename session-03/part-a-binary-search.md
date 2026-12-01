[← Home](../README.md) | [Session 03](README.md)

# Part A: Binary search

Where a list is printed on one line, separate the values with spaces.

## 1. Attendance Check

The register holds student IDs in ascending order. For each query, print `YES` if the ID is present, otherwise `NO`.

**Input:** `n q`, then `n` sorted IDs, then `q` queries. n, q ≤ 10^5, IDs ≤ 10^9.

```text
Input:
5 3
101 104 109 115 120
109 110 120
Output:
YES
NO
YES
```

**Practise:** `binary_search`

[View solution](solutions/q01.cpp)

## 2. Marks in a Band

For each query `l r`, print how many marks lie between `l` and `r`, including both ends.

**Input:** `n q`, then `n` marks in any order, then `q` lines `l r` with l ≤ r. n, q ≤ 10^5, marks ≤ 10^9.

```text
Input:
6 3
70 35 90 55 70 40
40 70
71 89
35 35
Output:
4
0
1
```

**Practise:** `sort`, `upper_bound - lower_bound`

[View solution](solutions/q02.cpp)

## 3. Next Bus

Departure times are sorted, in minutes after midnight. You arrive at minute `t` and cannot board a bus leaving at that same minute. Print the next departure you can catch, or `NONE`.

**Input:** `n`, then `n` sorted times, then `t`. n ≤ 10^5, times and t ≤ 1439.

```text
Input:
5
360 420 480 540 600
480
Output:
540
```

**Practise:** `upper_bound`, check `end()`

[View solution](solutions/q03.cpp)

## 4. Firewood Cutter

A saw set at height `H` cuts off the part of every tree above `H`. Print the largest whole `H` that still yields at least `m` metres of wood.

**Input:** `n m`, then `n` tree heights. n ≤ 10^5, height ≤ 10^9, 1 ≤ m ≤ total height.

```text
Input:
4 7
20 15 10 17
Output:
15
```

**Practise:** binary search on the answer, `long long` sum

[View solution](solutions/q04.cpp)

## 5. Qualifying Position

Scores are sorted in ascending order. Print the index (from 0) of the first score that is at least `x`, or `-1` if there is none.

**Input:** `n`, then `n` sorted scores, then `x`. n ≤ 10^5, values ≤ 10^9.

```text
Input:
6
20 35 50 50 65 80
50
Output:
2
```

**Practise:** `lower_bound`, `- v.begin()`

[View solution](solutions/q05.cpp)

## 6. Locker Allocation

Some lockers are free. Each student asks for locker `x` or the next higher free one. Print the locker given and mark it taken, or print `-1`.

**Input:** `n q`, then `n` different free locker numbers, then `q` requests. n, q ≤ 10^5, numbers ≤ 10^9.

```text
Input:
4 4
10 30 20 40
25 25 25 5
Output:
30
40
-1
10
```

**Practise:** `set`, `st.lower_bound(x)`, `st.erase(it)`

[View solution](solutions/q06.cpp)

## 7. Ticket Statistics

Ticket prices are sorted. For a price `x`, print how many tickets are cheaper than `x` and how many cost exactly `x`.

**Input:** `n`, then `n` sorted prices, then `x`. n ≤ 10^5, values ≤ 10^9.

```text
Input:
7
100 200 200 200 300 500 500
200
Output:
1 3
```

**Practise:** `lower_bound`, `upper_bound`

[View solution](solutions/q07.cpp)

## 8. Square Floor

Print the smallest whole side length `x` such that an `x × x` floor holds at least `n` tiles. Do not use `sqrt`.

**Input:** `n`. 1 ≤ n ≤ 10^18.

```text
Input:
1000000000000000000
Output:
1000000000
```

**Practise:** `long long lo, hi, mid`

[View solution](solutions/q08.cpp)

## 9. Best Gift Within Budget

Prices are sorted. Print the most expensive price that does not exceed the budget `x`, or `-1`.

**Input:** `n`, then `n` sorted prices, then `x`. n ≤ 10^5, values ≤ 10^9.

```text
Input:
5
150 300 450 700 900
600
Output:
450
```

**Practise:** `upper_bound`, `--it`, check `begin()`

[View solution](solutions/q09.cpp)

## 10. Print Shop

Printer `i` needs `t[i]` seconds per page, and all printers work at the same time. Print the minimum seconds needed to finish `k` pages.

**Input:** `n k`, then `n` times. n ≤ 10^5, k ≤ 10^9, t ≤ 10^9.

```text
Input:
3 10
2 3 5
Output:
10
```

**Practise:** binary search on time, stop counting early

[View solution](solutions/q10.cpp)

[← Home](../README.md) | [Session 03](README.md)
