class Solution {
  public:
    int minDeques(vector<int>& arr) {
        int n = arr.size();
        if (n <= 1) return n;

        vector<pair<int, int>> sortedArr(n);
        for (int i = 0; i < n; ++i) {
            sortedArr[i] = {arr[i], i};
        }

        sort(sortedArr.begin(), sortedArr.end());

        int deques = 1;
        bool decreasing = true;

        for (int i = 1; i < n; ++i) {
            int prevIdx = sortedArr[i - 1].second;
            int currIdx = sortedArr[i].second;

            if (decreasing) {
                if (currIdx > prevIdx) {
                    decreasing = false;
                }
            } else {
                if (currIdx < prevIdx) {
                    deques++;
                    decreasing = true;
                }
            }
        }

        return deques;
    }
};