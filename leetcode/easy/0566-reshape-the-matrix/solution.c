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