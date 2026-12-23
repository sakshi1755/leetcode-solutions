class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
        int n = heights.size();
        int l = 0;
        int h = n - 1;
        int ans = 0;
        while (l <= h) {
            int mid = l + (h - l) / 2;
            priority_queue<int> pq;
            for (int i = 1; i <= mid; i++) {
                if (heights[i] - heights[i - 1] > 0)
                    pq.push(heights[i] - heights[i - 1]);
            }

            int lad = ladders;
            int b = 0;
            while (!pq.empty()) {
                if (lad > 0)
                    lad--;
                else {
                    b += pq.top();
                }
                pq.pop();
            }
            if (b <= bricks) {
                ans = max(ans, mid);
                l = mid + 1;

            } else {
                h = mid - 1;
            }
        }
        return ans;
    }
};