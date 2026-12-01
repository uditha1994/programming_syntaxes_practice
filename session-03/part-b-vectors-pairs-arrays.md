[← Home](../README.md) | [Session 03](README.md)

# Part B: Vectors, pairs and arrays

Where a list is printed on one line, separate the values with spaces.

## 11. Welcome Bonus

`n` players each start with `p` points. Then `m` penalties are applied. Print the total points remaining.

**Input:** `n p m`, then `m` lines `player amount` (players numbered from 0). n, m ≤ 1000, p ≤ 1000. Points may become negative.

```text
Input:
4 100 2
1 30
3 15
Output:
355
```

**Practise:** `vector<int> v(n, p)`, `accumulate`

[View solution](solutions/q11.cpp)

## 12. Seat Map

Make a hall of `n` rows and `m` columns with every seat shown as `.`. Mark each booked seat with `X` and print the hall.

**Input:** `n m k`, then `k` lines `row col` (from 0). n, m ≤ 50.

```text
Input:
2 4 3
0 1
1 0
1 3
Output:
.X..
X..X
```

**Practise:** `vector<vector<char>>` with fill value

[View solution](solutions/q12.cpp)

## 13. Browser History

`visit x` adds page `x`. `back` removes the latest page, if any. At the end, print the number of pages and the current page, or `0 EMPTY`.

**Input:** `q`, then `q` commands. q ≤ 1000, page names are single words.

```text
Input:
5
visit home
visit news
visit mail
back
visit docs
Output:
3 docs
```

**Practise:** `push_back`, `pop_back`, `back`, `empty`

[View solution](solutions/q13.cpp)

## 14. Withdrawn Runner

Remove the runner at position `i` (from 0) and print the remaining bib numbers.

**Input:** `n`, then `n` numbers, then `i`. 2 ≤ n ≤ 1000, 0 ≤ i < n.

```text
Input:
5
11 22 33 44 55
2
Output:
11 22 44 55
```

**Practise:** `v.erase(v.begin() + i)`

[View solution](solutions/q14.cpp)

## 15. Cut the Queue

Only the first `k` people in a queue can be served today. Remove the rest and print who remains.

**Input:** `n k`, then `n` ticket numbers. 1 ≤ k ≤ n ≤ 1000.

```text
Input:
6 3
5 8 2 9 4 7
Output:
5 8 2
```

**Practise:** `v.erase(first, last)`

[View solution](solutions/q15.cpp)

## 16. Shop Totals

Each line gives the quantity and cost of a purchase. Print the total quantity and total cost.

**Input:** `n`, then `n` lines `quantity cost`. n ≤ 1000, values ≤ 1000.

```text
Input:
3
2 150
1 90
4 200
Output:
7 440
```

**Practise:** `emplace_back(a, b)`, `first`, `second`

[View solution](solutions/q16.cpp)

## 17. Three Ways to Pair

Read three `item quantity` lines. Build the first pair with `make_pair`, the second with `{ }` assignment and the third with brace initialisation. Print them in reverse input order.

**Input:** three lines `item quantity`. Items are single words.

```text
Input:
pen 3
book 1
bag 2
Output:
bag 2
book 1
pen 3
```

**Practise:** `make_pair`, `{ }`, `pair<string,int> p{a, b}`

[View solution](solutions/q17.cpp)

## 18. Resize the Shelf

A shelf list must have exactly `m` slots. Extra items are dropped, and new slots are filled with `-1`. Print the list.

**Input:** `n`, then `n` item codes, then `m`. 1 ≤ n, m ≤ 1000.

```text
Input:
3
7 8 9
5
Output:
7 8 9 -1 -1
```

**Practise:** `resize(m, value)`

[View solution](solutions/q18.cpp)

## 19. Weekly Steps

Add up the steps for each day of a week (day 1 to 7). Days without entries show 0.

**Input:** `k`, then `k` lines `day steps`. k ≤ 100, steps ≤ 100000.

```text
Input:
3
2 4000
5 2500
2 1000
Output:
0 5000 0 0 2500 0 0
```

**Practise:** `int arr[7]{}`

[View solution](solutions/q19.cpp)

## 20. Rating Stars

Show a rating of `k` out of 5 as `k` ones followed by zeros, then print the sum of the array.

**Input:** `k`. 0 ≤ k ≤ 5.

```text
Input:
3
Output:
1 1 1 0 0
3
```

**Practise:** `fill_n`

[View solution](solutions/q20.cpp)

## 21. Quarter Turn

Rotate an `n × m` grid by 90 degrees clockwise and print the result.

**Input:** `n m`, then the grid. n, m ≤ 100.

```text
Input:
2 3
1 2 3
4 5 6
Output:
4 1
5 2
6 3
```

**Practise:** building an `m × n` `vector<vector<int>>`

[View solution](solutions/q21.cpp)

## 22. Mine Counter

Mines are marked `*` and empty cells `.`. Replace every empty cell with the number of mines among its up to 8 neighbours.

**Input:** `n m`, then `n` strings of length `m`. n, m ≤ 100.

```text
Input:
3 4
*...
..*.
....
Output:
*211
12*1
0111
```

**Practise:** neighbour loops, boundary checks

[View solution](solutions/q22.cpp)

## 23. Last One Standing

`n` players numbered 1 to `n` stand in a circle. Starting at player 1, count `k` players; the `k`th leaves and counting restarts from the next one. Print the order of leaving.

**Input:** `n k`. 1 ≤ n ≤ 1000, 1 ≤ k ≤ 10^9.

```text
Input:
5 2
Output:
2 4 1 5 3
```

**Practise:** `iota`, `erase`, modulo with `size()`

[View solution](solutions/q23.cpp)

## 24. Playlist Manager

Process commands on an empty playlist: `add x` appends song `x`; `insert i x` places `x` at index `i`; `remove i` deletes index `i`; `last i` moves the song at index `i` to the end. Print the final playlist.

**Input:** `q`, then `q` valid commands. q ≤ 1000, songs are numbers. The final playlist is not empty.

```text
Input:
6
add 10
add 20
add 30
insert 1 15
last 0
remove 1
Output:
15 30 10
```

**Practise:** `insert`, `erase`, `push_back`

[View solution](solutions/q24.cpp)

## 25. Parking Lanes

There are `n` empty lanes, and a car can leave only from the end where it entered. `park r c` adds car `c` to lane `r`; `leave r` removes the last car of lane `r`, if any. Print each lane, using `-` for an empty one.

**Input:** `n q`, then `q` commands. Lanes are numbered from 0. n, q ≤ 1000.

```text
Input:
3 5
park 0 11
park 2 33
park 0 12
leave 2
leave 1
Output:
11 12
-
-
```

**Practise:** `vector<vector<int>> lanes(n)`

[View solution](solutions/q25.cpp)

[← Home](../README.md) | [Session 03](README.md)
