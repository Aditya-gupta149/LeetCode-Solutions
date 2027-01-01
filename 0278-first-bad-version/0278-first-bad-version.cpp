class Solution {
public:
    int firstBadVersion(int n) {
        long long l = 1;
        long long r = n;
        while(l < r) {
            long long mid = l + (r - l) / 2;
            if(isBadVersion(mid)) r = mid;
            else  l = mid + 1;
        }
        return r;
    }
};