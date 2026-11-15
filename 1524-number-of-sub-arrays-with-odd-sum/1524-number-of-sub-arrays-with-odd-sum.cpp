class Solution {
public:
    int numOfSubarrays(vector<int>& arr) {
        long long MOD = 1e9 + 7;
        long long odd_count = 0;
        long long even_count = 1; // Base case: prefix sum before starting (index -1) is 0 (even)
        long long current_sum = 0;
        long long total_subarrays = 0;

        for (int num : arr) {
            current_sum += num;

            if (current_sum % 2 != 0) {
                // Odd prefix sum: pair with any previous even prefix sum to get an odd subarray sum
                total_subarrays = (total_subarrays + even_count) % MOD;
                odd_count++;
            } else {
                // Even prefix sum: pair with any previous odd prefix sum to get an odd subarray sum
                total_subarrays = (total_subarrays + odd_count) % MOD;
                even_count++;
            }
        }

        return total_subarrays;
    }
};