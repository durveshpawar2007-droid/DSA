class Solution {
public:
    int leastBricks(vector<vector<int>>& wall) {
        unordered_map<long long, int> edgeCount;
        int maxEdges = 0;
        int numRows = wall.size();

        for (int i = 0; i < numRows; i++) {
            long long pos = 0;
            int numBricks = wall[i].size();

            // Stop at numBricks - 1 so we don't count the very right edge of the wall
            for (int j = 0; j < numBricks - 1; j++) {
                pos += wall[i][j];
                edgeCount[pos]++;

                if (edgeCount[pos] > maxEdges) {
                    maxEdges = edgeCount[pos];
                }
            }
        }

        return numRows - maxEdges;
    }
};