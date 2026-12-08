class Solution {
public:
    static bool compareByEnd(const vector<int>& a, const vector<int>& b) {
        return a[1] < b[1];
    }

    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        int n = intervals.size();
        sort(intervals.begin(), intervals.end(), compareByEnd);

        int count = 0;
        int prevEnd = intervals[0][1];

        for (int i = 1; i < n; i++) {
            int currStart = intervals[i][0];
            int currEnd = intervals[i][1];

            if (currStart < prevEnd) {
                count++;
            } else {
                prevEnd = currEnd;
            }
        }

        return count;
    }
};