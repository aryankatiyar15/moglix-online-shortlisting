# Moglix Online Shortlisting Assignment

## Programming Language

C++

## Problem Statement

Given a string containing only the characters '(' and ')', find the length of the longest valid (well-formed) parentheses substring.

## Approach

I solved this problem using a **stack**.

- Store the indices of opening brackets `'('` in the stack.
- Push `-1` initially to act as the starting index.
- Traverse the string:
  - If the current character is `'('`, push its index.
  - If it is `')'`, pop the stack.
    - If the stack becomes empty, push the current index because there is no matching opening bracket.
    - Otherwise, calculate the length of the current valid substring using:
      ```
      current index - stack.top()
      ```
      Update the maximum length whenever a longer valid substring is found.

## Time Complexity

```
O(n)
```

The string is traversed only once.

## Space Complexity

```
O(n)
```

The stack stores the indices of the opening brackets.

## Sample Test Cases

### Test Case 1

**Input**
```
(()
```

**Output**
```
2
```

---

### Test Case 2

**Input**
```
)()())
```

**Output**
```
4
```

---

### Test Case 3

**Input**
```
""
```

**Output**
```
0
```