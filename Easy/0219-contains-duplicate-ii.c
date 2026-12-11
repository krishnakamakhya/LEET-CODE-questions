#include <stdbool.h>
#include <stdlib.h>

typedef struct {
    int val;
    int idx;
} Pair;

int cmp(const void* a, const void* b) {
    Pair* p1 = (Pair*)a;
    Pair* p2 = (Pair*)b;
    if (p1->val != p2->val) {
        return (p1->val > p2->val) - (p1->val < p2->val);
    }
    return (p1->idx > p2->idx) - (p1->idx < p2->idx);
}

bool containsNearbyDuplicate(int* nums, int numsSize, int k) {
    if (k == 0 || numsSize < 2) {
        return false;
    }

    Pair* pairs = (Pair*)malloc(numsSize * sizeof(Pair));
    for (int i = 0; i < numsSize; i++) {
        pairs[i].val = nums[i];
        pairs[i].idx = i;
    }

    qsort(pairs, numsSize, sizeof(Pair), cmp);

    for (int i = 1; i < numsSize; i++) {
        if (pairs[i].val == pairs[i - 1].val && pairs[i].idx - pairs[i - 1].idx <= k) {
            free(pairs);
            return true;
        }
    }

    free(pairs);
    return false;
}
