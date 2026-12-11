class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int n = nums.size();
        if(n < 2) {
            return 0;
        }

        int minNum = 1e9 + 1, maxNum = -1;
        for(int num : nums) {
            minNum = min(minNum, num);
            maxNum = max(maxNum, num);
        }

        if(n == 2) {
            return maxNum - minNum;
        }
        if(minNum == maxNum) {
            return 0;
        }

        int bucketSize = ceil((double)(maxNum - minNum)/(double)(n - 1));

        vector<int> bucketMin(n - 1, -1);
        vector<int> bucketMax(n - 1, -1);

        for(int num : nums) {
            if(num == minNum || num == maxNum) {
                continue;
            }
            int bucket = (num - minNum) / bucketSize;

            if(bucketMin[bucket] == -1) {
                bucketMin[bucket] = num;
                bucketMax[bucket] = num;
            } else {
                bucketMin[bucket] = min(bucketMin[bucket], num);
                bucketMax[bucket] = max(bucketMax[bucket], num);
            }
        }

        if(bucketMin[0] == - 1) {
            bucketMin[0] = minNum;
            bucketMax[0] = minNum;
        }

        if(bucketMin.back() == -1) {
            bucketMin.back() = maxNum;
            bucketMax.back() = maxNum;
        }

        int prevMax = minNum;
        int gap = 0;
        for(int i = 0; i < n - 1; i++) {
            if(bucketMin[i] == -1) {
                continue;
            }

            gap = max(gap, bucketMin[i] - prevMax);
            prevMax = bucketMax[i];
        }

        return gap;

    }
};