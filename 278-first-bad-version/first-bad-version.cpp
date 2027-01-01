class Solution {
public:
    int firstBadVersion(int n) {

        int left = 1;
        int right = n;
        int ans = n;

        while (left <= right) {

            int mid = left + (right - left) / 2;

            if (isBadVersion(mid)) {

                ans = mid;
                right = mid - 1;
            } else {

                left = mid + 1;
            }
        }

        return ans;
    }
};

/*
Intuition:
-----------
If mid is bad,
store it as a possible answer
and search the left half.

We want the FIRST bad version.

Time  : O(log n)
Space : O(1)
*/