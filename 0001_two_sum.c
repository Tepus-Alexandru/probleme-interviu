// 1. Two Sum (Easy) - https://leetcode.com/problems/two-sum/
//
// Problema: dat un vector nums si un numar target, gasesc doi indici
// diferiti i, j astfel incat nums[i] + nums[j] == target.
//
// Idee (brute force): verific toate perechile (i, j), cu j > i.
// Complexitate: O(n^2) timp, O(1) memorie suplimentara.
//
// De facut: varianta optima cu tabela hash -> O(n) timp, O(n) memorie.

#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize)
{
    for(int i = 0; i < numsSize - 1; i++)
    {
        for(int j = i + 1; j < numsSize; j++)
        {
            if(nums[i] + nums[j] == target)
            {
                int *rez = malloc(2 * sizeof(int));
                rez[0] = i;
                rez[1] = j;
                *returnSize = 2;
                return rez;
            }
        }
    }
    *returnSize = 0;
    return NULL;
}

// main doar pentru testare locala (pe LeetCode se trimite doar functia)
int main(void)
{
    int nums[] = {2, 7, 11, 15};
    int size;
    int *rez = twoSum(nums, 4, 9, &size);
    if(rez != NULL)
    {
        printf("[%d, %d]\n", rez[0], rez[1]);   // asteptat: [0, 1]
        free(rez);
    }
    return 0;
}
