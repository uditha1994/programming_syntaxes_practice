[← Home](../README.md) | [Session 01](README.md) | [← Part A](part-a-strings.md)

# Part B: Numbers, conversion and overflow

## 26. Mixed Base Sum

Add a binary number and a hexadecimal number. Print the result in decimal.

**Input:** binary string `a`, hex string `b`. **Constraints:** each value ≤ 10^18.

```text
Input:
1011 1F
Output:
42
```

**Practise:** `stoll(s, nullptr, base)`

[View solution](solutions/q26.cpp)

## 27. Version Check

Compare two software versions part by part and print `<`, `>` or `=`. A missing part counts as 0, so `2.0` equals `2`.

**Input:** two versions. **Constraints:** at most 20 parts, each from 0 to 10^9.

```text
Input:
1.10.0 1.9
Output:
>
```

**Practise:** `getline(ss, part, '.')`, `stoi`, vector comparison

[View solution](solutions/q27.cpp)

## 28. Clock Jumper

Given a 24-hour time, print the time `m` minutes later in `HH:MM` format.

**Input:** `HH:MM` and `m`. **Constraints:** 0 ≤ m ≤ 10^18.

```text
Input:
23:45 1470
Output:
00:15
```

**Practise:** `substr`, `stoi`, `setw`, `setfill`

[View solution](solutions/q28.cpp)

## 29. Product Fingerprint

For `a × b`, print the number of digits, the first digit and the last digit.

**Input:** `a b`. **Constraints:** 1 ≤ a, b ≤ 10^9.

```text
Input:
987654321 123456789
Output:
18 1 9
```

**Practise:** `1LL * a * b`, `to_string`, `front`, `back`

[View solution](solutions/q29.cpp)

## 30. Eleven Detector

From the left, add the 1st digit, subtract the 2nd, add the 3rd, and so on. Print this alternating sum and `YES` if it is divisible by 11, otherwise `NO`.

**Input:** `n`. **Constraints:** 0 ≤ n ≤ 10^18.

```text
Input:
918082
Output:
22 YES
```

**Practise:** `to_string`, `s[i] - '0'`

[View solution](solutions/q30.cpp)

## 31. Combination Lock

Turn every wheel of a lock forward by `k` steps. After 9 comes 0. Leading zeros must remain.

**Input:** digit string `s` and `k`. **Constraints:** |s| ≤ 10^5, 0 ≤ k ≤ 10^9.

```text
Input:
1909 3
Output:
4232
```

**Practise:** `char c = d + '0'`, `% 10`

[View solution](solutions/q31.cpp)

## 32. Ticket Counter

Print the ticket number that follows a given huge ticket number.

**Input:** a positive number without leading zeros. **Constraints:** up to 10^5 digits.

```text
Input:
1299999999999999999999
Output:
1300000000000000000000
```

**Practise:** carry propagation on a string. Test `999`.

[View solution](solutions/q32.cpp)

## 33. Short Link Generator

Convert `n` to base `b` using digits `0-9` and then letters `A-Z`.

**Input:** `n b`. **Constraints:** 0 ≤ n ≤ 10^18, 2 ≤ b ≤ 36.

```text
Input:
1000000 36
Output:
LFLS
```

**Practise:** digit characters, `reverse`. Test n = 0.

[View solution](solutions/q33.cpp)

## 34. Land Dispute

Two rectangular plots measure `a × b` and `c × d`. Print `FIRST`, `SECOND` or `SAME` for the larger plot, then the area difference.

**Input:** `a b c d`. **Constraints:** 1 ≤ each ≤ 10^9.

```text
Input:
100000 100000 99999 100001
Output:
FIRST 1
```

**Practise:** `1LL`, `llabs`

[View solution](solutions/q34.cpp)

## 35. Handshake Overflow

Every pair among `n` people shakes hands once. Print the number of handshakes, then `YES` if it exceeds `INT_MAX`, otherwise `NO`.

**Input:** `n`. **Constraints:** 1 ≤ n ≤ 2 × 10^9.

```text
Input:
100000
Output:
4999950000 YES
```

**Practise:** `long long`, `<climits>`

[View solution](solutions/q35.cpp)

## 36. Segment Total

Print the sum of every integer from `L` to `R` without a loop.

**Input:** `L R`. **Constraints:** -10^9 ≤ L ≤ R ≤ 10^9.

```text
Input:
-5 1000000000
Output:
500000000499999985
```

**Practise:** arithmetic series in `long long`

[View solution](solutions/q36.cpp)

## 37. Which Box Fits?

Classify the product `a × b`: print `INT` if it fits in `int`, else `LONG LONG` if it fits in `long long`, else `TOO BIG`.

**Input:** `a b`. **Constraints:** 0 ≤ a, b ≤ 10^18.

```text
Input:
3037000500 3037000500
Output:
TOO BIG
```

**Practise:** `__int128`, `INT_MAX`, `LLONG_MAX`

[View solution](solutions/q37.cpp)

## 38. Safe Adder

Print `a + b`, or `OVERFLOW` if it does not fit in `long long`. Do not use `__int128` or floating point.

**Input:** `a b`, both valid `long long` values.

```text
Input:
9223372036854775800 8
Output:
OVERFLOW
```

**Practise:** check against `LLONG_MAX` and `LLONG_MIN` before adding

[View solution](solutions/q38.cpp)

## 39. Chain Reaction

Print the product of `n` numbers modulo 1,000,000,007.

**Input:** `n`, then `n` integers. **Constraints:** n ≤ 10^5, 0 ≤ x ≤ 10^18.

```text
Input:
3
1000000008 1000000009 1000000010
Output:
6
```

**Practise:** reduce each value before multiplying

[View solution](solutions/q39.cpp)

## 40. Circular Track

A runner starts at position 0 on a circular track with positions `0` to `m-1`. Each move goes forward (positive) or backward (negative). Print the final position.

**Input:** `n m`, then `n` moves. **Constraints:** n ≤ 10^5, 1 ≤ m ≤ 10^9, |x| ≤ 10^18.

```text
Input:
3 10
7 -25 4
Output:
6
```

**Practise:** `((x % m) + m) % m`

[View solution](solutions/q40.cpp)

## 41. Round Table

`n` students sit around a round table. Rotations of the same seating count as one. Print the number of different seatings modulo 1,000,000,007.

**Input:** `n`. **Constraints:** 1 ≤ n ≤ 10^6.

```text
Input:
15
Output:
178290591
```

**Practise:** counting arrangements, modular multiplication in a loop

[View solution](solutions/q41.cpp)

## 42. Giant Power

Print `a^b mod m` where the modulus can be very large.

**Input:** `a b m`. **Constraints:** 0 ≤ a, b ≤ 10^18, 1 ≤ m ≤ 10^18.

```text
Input:
2 100 1000000000000000000
Output:
229401496703205376
```

**Practise:** fast exponentiation with `__int128`. Test m = 1.

[View solution](solutions/q42.cpp)

## 43. Print the Unprintable

Print the exact value of `a × b`. `cout` cannot print `__int128` directly.

**Input:** `a b`. **Constraints:** -10^18 ≤ a, b ≤ 10^18.

```text
Input:
-1000000000000000000 999999999999999999
Output:
-999999999999999999000000000000000000
```

**Practise:** digit extraction, sign handling, `reverse`. Test zero.

[View solution](solutions/q43.cpp)

## 44. Pyramid of Squares

A pyramid has layers of 1², 2², up to n² blocks. Print the total number of blocks modulo 1,000,000,007, without a loop.

**Input:** `n`. **Constraints:** 1 ≤ n ≤ 10^12.

```text
Input:
1000000
Output:
163183
```

**Practise:** `n(n+1)(2n+1)/6` in `__int128`

[View solution](solutions/q44.cpp)

## 45. Fair Midpoint

Print the average of two integers rounded down (towards negative infinity).

**Input:** `a b`, both valid `long long` values.

```text
Input:
9223372036854775807 9223372036854775804
Output:
9223372036854775805
```

**Practise:** overflow-safe addition, floor with negatives. Test `-3 0`.

[View solution](solutions/q45.cpp)

## 46. Street Cricket Stats

Print a batter's strike rate (runs per 100 balls) and average (runs per dismissal), both with 2 decimals. Print `NA` for the average if never dismissed.

**Input:** `runs balls outs`. **Constraints:** 0 ≤ runs ≤ 10^6, 1 ≤ balls ≤ 10^6, 0 ≤ outs ≤ 1000.

```text
Input:
187 122 3
Output:
153.28 62.33
```

**Practise:** `1.0 * a / b`, `fixed`, `setprecision(2)`

[View solution](solutions/q46.cpp)

## 47. Last Box

`n` items are packed into boxes holding `k` each. Print the number of boxes and how full the last box is, as a percentage with 1 decimal.

**Input:** `n k`. **Constraints:** 1 ≤ n ≤ 10^18, 1 ≤ k ≤ 10^9.

```text
Input:
1000000000000000000 7
Output:
142857142857142858 14.3
```

**Practise:** ceiling division as `(n - 1) / k + 1`

[View solution](solutions/q47.cpp)

## 48. Precision Trap

Compare fractions `a/b` and `c/d`. Print `<`, `>` or `=`, then both values with 6 decimals. The comparison must be exact.

**Input:** `a b c d`. **Constraints:** 1 ≤ each ≤ 10^18.

```text
Input:
1000000000000000000 999999999999999999 999999999999999999 999999999999999998
Output:
<
1.000000 1.000000
```

**Practise:** cross multiplication with `__int128`; why `double` is not enough

[View solution](solutions/q48.cpp)

## 49. Bill Splitter

Split an amount equally among `k` friends, in whole cents. Print each share and the leftover cents. Do not use floating point.

**Input:** amount with exactly 2 decimals, then `k`. **Constraints:** 0 ≤ amount ≤ 10^12, 1 ≤ k ≤ 10^6.

```text
Input:
1000.00 7
Output:
142.85 5
```

**Practise:** `find`, `stoll`, `setfill`, integer cents

[View solution](solutions/q49.cpp)

## 50. Type Detective

Print the smallest category that can hold a number: `int`, `long long` or `bigger`.

**Input:** an integer as a string, with an optional `-` and no leading zeros. **Constraints:** up to 100 digits.

```text
Input:
-9223372036854775809
Output:
bigger
```

**Practise:** `to_string(INT_MAX)`, comparing by length then text. `stoll` would throw here.

[View solution](solutions/q50.cpp)

[← Home](../README.md) | [Session 01](README.md) | [← Part A](part-a-strings.md)
