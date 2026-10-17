class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int a = -1, b = -1;      // the two fruit types in the window
        int cur = 0;             // length of current window
        int lastRun = 0;         // length of the trailing run of fruit b
        int res = 0;
        for (int f : fruits) {
            if (f == a || f == b) cur++;
            else cur = lastRun + 1;   // drop the older type, keep trailing run
            if (f == b) lastRun++;
            else { lastRun = 1; a = b; b = f; }
            res = max(res, cur);
        }
        return res;
    }
};