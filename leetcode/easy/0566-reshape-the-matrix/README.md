# Reshape the Matrix

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

In MATLAB, there is a handy function called `reshape` which can reshape an `m x n` matrix into a new one with a different size `r x c` keeping its original data.

You are given an `m x n` matrix `mat` and two integers `r` and `c` representing the number of rows and the number of columns of the wanted reshaped matrix.

The reshaped matrix should be filled with all the elements of the original matrix in the same row-traversing order as they were.

If the `reshape` operation with given parameters is possible and legal, output the new reshaped matrix; Otherwise, output the original matrix.

 

Original
C
 **Example 1:** 

```
Input: mat = [[1,2],[3,4]], r = 1, c = 4
Output: [[1,2,3,4]]

```

 **Example 2:** 

```
Input: mat = [[1,2],[3,4]], r = 2, c = 4
Output: [[1,2],[3,4]]

```

 

 **Constraints:** 

- m == mat.length
- n == mat[i].length
- 1 <= m, n <= 100
- -1000 <= mat[i][j] <= 1000
- 1 <= r, c <= 300

## Solution

**Language:** C  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 16.1 MB (beats 11.25%)  
**Submitted:** 2026-12-01T09:01:05.243Z  

```c
#include <stdlib.h>

/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** matrixReshape(int** mat, int matSize, int* matColSize, int r, int c, int* returnSize, int** returnColumnSizes) {
    int m = matSize;
    int n = (m > 0 && matColSize != NULL) ? matColSize[0] : 0;
    int total = m * n;

    if (total != r * c) {
        *returnSize = m;
        *returnColumnSizes = (int*)malloc((size_t)m * sizeof(int));
        int** original = (int**)malloc((size_t)m * sizeof(int*));
        for (int i = 0; i < m; i++) {
            int cols = matColSize[i];
            (*returnColumnSizes)[i] = cols;
            original[i] = (int*)malloc((size_t)cols * sizeof(int));
            for (int j = 0; j < cols; j++) {
                original[i][j] = mat[i][j];
            }
        }
        return original;
    }

    *returnSize = r;
    *returnColumnSizes = (int*)malloc((size_t)r * sizeof(int));
    int** reshaped = (int**)malloc((size_t)r * sizeof(int*));

    for (int i = 0; i < r; i++) {
        (*returnColumnSizes)[i] = c;
        reshaped[i] = (int*)malloc((size_t)c * sizeof(int));
    }

    for (int idx = 0; idx < total; idx++) {
        reshaped[idx / c][idx % c] = mat[idx / n][idx % n];
    }

    return reshaped;
}
```

---

[View on LeetCode](https://leetcode.com/problems/reshape-the-matrix/)