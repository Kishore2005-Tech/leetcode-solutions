class Solution {
public:
    int thirdMax(vector<int>& nums) {
        // Use long with LONG_MIN to safely handle INT_MIN elements in nums
        long c1 = LONG_MIN, c2 = LONG_MIN, c3 = LONG_MIN;

        for (int i : nums) {
            // Skip duplicate distinct maximums
            if (c1 == i || c2 == i || c3 == i)
                continue;

            if (i > c1) {
                c3 = c2;
                c2 = c1;
                c1 = i;
            } else if (i > c2) {
                c3 = c2;
                c2 = i;
            } else if (i > c3) {
                c3 = i;
            }
        }

        // If fewer than 3 distinct elements exist, return the maximum (c1)
        return c3 == LONG_MIN ? c1 : c3;
    }
};
