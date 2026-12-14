class Solution {
public:
    int findMinDifference(vector<string>& timePoints) {
        vector<bool> seen(1440, false);
        for (string t : timePoints) {
            int h = stoi(t.substr(0, 2));
            int m = stoi(t.substr(3));
            int time = h * 60 + m;
            if (seen[time]) return 0;
            seen[time] = true;
        }
        int first = -1, prev = -1, ans = INT_MAX;
        for (int i = 0; i < 1440; i++) {
            if (seen[i]) {
                if (first == -1) first = i;
                if (prev != -1) ans = min(ans, i - prev);
                prev = i;
            }
        }
        ans = min(ans, 1440 - prev + first);
        return ans;
    }
};