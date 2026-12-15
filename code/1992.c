#include <stdlib.h>
#include <string.h>

#define MaxM ((300 * 300 + 1) / 2)
/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
int** findFarmland(int** land, int landSize, int* landColSize, int* returnSize, int** returnColumnSizes) {
    int colLen = 4;
    int **ans = (int**)malloc(MaxM * sizeof(int*)), cnt = 0;
    
    for(int i = 0; i < landSize; ++i){
        for(int j = 0; j < landColSize[i]; ++j){
            if(land[i][j]){
                int x = j+1, y = i;
                
                for(; x < landColSize[i] && land[i][x]; ++x);
                --x;
                for(; y < landSize && land[y][x]; ++y) memset(land[y]+j, 0, (x-j+1) * sizeof(int));
                --y;

                ans[cnt] = (int*)malloc(colLen * sizeof(int));
                ans[cnt][0] = i;
                ans[cnt][1] = j;
                ans[cnt][2] = y;
                ans[cnt++][3] = x;
                
                j = x;
            }
        }
    }

    *returnSize = cnt;
    *returnColumnSizes = (int*)malloc(cnt * sizeof(int));
    for(int i = 0; i < cnt; ++i){
        (*returnColumnSizes)[i] = colLen;
    }

    return ans;
}