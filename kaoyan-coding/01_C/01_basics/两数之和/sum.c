#include <stdio.h>
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize);

int main()
{
    int nums[] = {3,3};
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    int target = 6;
    int *returnSize = (int*)malloc(sizeof(int) * 2);
    returnSize = twoSum(nums, numsSize, target ,returnSize);
    printf("num1 = %d\n",returnSize[0]);
    printf("num2 = %d\n",returnSize[1]);
    free(returnSize);
    return 0 ;
}

int* twoSum(int* nums, int numsSize, int target, int* returnSize) {
    int i = 0;
    int j = 0;
    if(numsSize < 2)
    {
        return NULL;
    }

    for(i = 0; i < numsSize; i++)
    {
        for(j = i+1; j < numsSize; j++)
        {
            if(nums[i] + nums[j] == target)
            {
                int *ret = (int*)malloc(sizeof(int) * 2);
                ret[0] = i;
                ret[1] = j;
                *returnSize = 2;
                return ret;
            }
        }
    }
    *returnSize = 0;
    return NULL;
}
