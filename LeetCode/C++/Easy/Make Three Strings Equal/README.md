# 📝 Make Three Strings Equal (LeetCode)

🔗 [Problem Link](https://leetcode.com/problems/make-three-strings-equal)

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-brightgreen) ![Language](https://img.shields.io/badge/Language-C++-blue)

### 💡 Tags
No tags found

### 🚀 Performance
- **Runtime:** N/A
- **Memory:** N/A

---

### 📜 Problem Description

You are given three strings:  `s1` ,  `s2` , and  `s3` . In one operation you can choose one of these strings and delete its  **rightmost**  character. Note that you  **cannot**  completely empty a string.

Return the  *minimum number of operations*  required to make the strings equal *.* If it is impossible to make them equal, return  `-1` .

OriginalC++ **Example 1:**

**Input:** s1 = "abc", s2 = "abb", s3 = "ab"

**Output:** 2

**Explanation:** Deleting the rightmost character from both  `s1`  and  `s2`  will result in three equal strings.

**Example 2:**

**Input:** s1 = "dac", s2 = "bac", s3 = "cac"

**Output:** -1

**Explanation:**  Since the first letters of  `s1`  and  `s2`  differ, they cannot be made equal.

**Constraints:**

	
- `1 <= s1.length, s2.length, s3.length <= 100`
	
- `s1` ,  `s2`  and  `s3`  consist only of lowercase English letters.