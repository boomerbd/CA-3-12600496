void moveZeroes(int* nums, int numsSize) {
    int index = 0;

    for (int j = 0; j < numsSize; j++) {
        if (nums[j] != 0) {
            nums[index] = nums[j];
            index++;
        }
    }

    for (int k = index; k < numsSize; k++) {
        nums[k] = 0;
    }
}
