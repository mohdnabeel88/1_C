#include <stdlib.h>

/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** transpose(int** matrix, int matrixSize, int* matrixColSize, int* returnSize, int** returnColumnSizes) {
    int m = matrixSize;
    int n = (m > 0 && matrixColSize != NULL) ? matrixColSize[0] : 0;

    *returnSize = n;
    *returnColumnSizes = (int*)malloc((size_t)n * sizeof(int));
    int** ans = (int**)malloc((size_t)n * sizeof(int*));

    for (int j = 0; j < n; j++) {
        (*returnColumnSizes)[j] = m;
        ans[j] = (int*)malloc((size_t)m * sizeof(int));
    }

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            ans[j][i] = matrix[i][j];
        }
    }

    return ans;
}
