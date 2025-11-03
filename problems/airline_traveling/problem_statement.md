# Airline Traveling

Time limit: 1500 ms
Memory limit: 256 MB

## Problem

Sebastian has been saving a lot of miles on his card for traveling. However, his favorite airline, "Star Airlines", is going out of business and taking their miles with them! Sebastian wants to use his miles while he can, so he decides to take one last trip, and he wants to use all his miles, even if he has to go through any one city more than once.

Star Airlines is a pretty weird airline. They are a local airline that operates only in Star Country and has N cities, with the capital being city 0. Star Airlines has flights from the capital city to every other city and from every city to the capital, but not between cities.

Sebastian knows the cost in miles of flying from the capital to any city, and he knows it's the same price the other way around. To plan his last trip, he needs to see his options, so he will ask you if it is possible to travel from city A to city B while using all his miles. Help him by answering his questions!

## Standard input

The first line of input contains 2 integers N and k, the number of cities in the country and the number of miles Sebastian has.

The second line of input contains N - 1 integers C₁, ..., Cₙ₋₁, where Cᵢ is the cost in miles to go from the capital to city i.

The third line of input contains an integer Q, the number of queries you'll have to answer.

In the next Q lines, 2 integers Aⱼ and Bⱼ, the queries Sebastian will ask you.

## Standard output

Print Q lines. Yes if it is possible to go from city Aⱼ to Bⱼ, or No otherwise.

## Constraints and notes

- 1 ≤ N, Q ≤ 10⁶
- 1 ≤ k ≤ 10000
- 1 ≤ Cᵢ ≤ 1000 for all i = 1, ..., N - 1
- 0 ≤ Aⱼ, Bⱼ < N for all j = 1, ..., Q

## Sample Input

```
4 4
2 3
8 1
```

**Output:**
```
Yes
No
```

**Explanation:**

The given star country looks like this:

(Diagram shows city 0 at center connected to cities 1, 2, 3 with edges labeled 1, 2, and distances)

For the first query, it's easy to see that Sebastian can use the path 0 → 2 → 0 to consume the 4 miles.

For the second query, it's impossible to find a path starting in 0 and ending in 1 such that the miles consumed sum up to 4.
