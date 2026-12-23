int mostFrequentEven(int* nums, int numsSize) {
    int freq[100001] = {0};
    int maxFreq = 0;
    int ans = -1;

    for (int i = 0; i < numsSize; i++) {
        if (nums[i] % 2 == 0) {
            freq[nums[i]]++;
            if (freq[nums[i]] > maxFreq || (freq[nums[i]] == maxFreq && nums[i] < ans)) {
                maxFreq = freq[nums[i]];
                ans = nums[i];
            }
        }
    }

    return ans;
}
