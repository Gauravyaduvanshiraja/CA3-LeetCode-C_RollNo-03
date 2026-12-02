bool containsDuplicate(int* nums, int numsSize) {
    if (numsSize <= 1) return false;
    int size = 1;
    while (size < numsSize * 2) size <<= 1;
    int* table = (int*)malloc(size * sizeof(int));
    bool* used = (bool*)calloc(size, sizeof(bool));
    int mask = size - 1;
    for (int i = 0; i < numsSize; i++) {
        unsigned int h = ((unsigned int)nums[i] * 2654435761u) & mask;
        while (used[h]) {
            if (table[h] == nums[i]) {
                free(table);
                free(used);
                return true;
            }
            h = (h + 1) & mask;
        }
        used[h] = true;
        table[h] = nums[i];
    }
    free(table);
    free(used);
    return false;
}
