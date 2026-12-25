bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) return false;
    }
    return true;
}

bool checkPrimeFrequency(int* nums, int numsSize) {
    int freq[101] = {0};
    for (int i = 0; i < numsSize; ++i) {
        freq[nums[i]]++;
    }
    for (int i = 0; i <= 100; ++i) {
        if (isPrime(freq[i])) {
            return true;
        }
    }
    return false;
}
