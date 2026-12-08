class Solution {
public:
    bool isValid(long long targetTime, const vector<int>& batteries, int n) {
        long long usable = 0;
        long long needed = static_cast<long long>(n) * targetTime;
        for (int b : batteries) {
            usable += min<long long>(b, targetTime);
            if (usable >= needed) return true;
        }
        return false;
    }

    long long maxRunTime(int n, vector<int>& batteries) {
        long long total = 0;
        for (int b : batteries) total += b;

        long long left = 1;
        long long right = total / n;
        long long ans = 0;

        while (left <= right) {
            long long mid = left + (right - left) / 2;
            if (isValid(mid, batteries, n)) {
                ans = mid;
                left = mid + 1;
            } else {
                right = mid - 1;
            }
        }
        return ans;
    }
};