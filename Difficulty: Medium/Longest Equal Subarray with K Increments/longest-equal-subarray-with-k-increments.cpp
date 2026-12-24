class Solution {
  public:
    int longestEqualK(vector<int>& arr, int k) {
        int n = arr.size();
        deque<int> dq;
        long long windowSum = 0;
        int left = 0;
        int maxLen = 0;

        for (int right = 0; right < n; right++) {
            windowSum += arr[right];

            while (!dq.empty() && arr[dq.back()] <= arr[right]) {
                dq.pop_back();
            }
            dq.push_back(right);

            while ((long long)arr[dq.front()] * (right - left + 1) - windowSum > k) {
                windowSum -= arr[left];
                if (dq.front() == left) {
                    dq.pop_front();
                }
                left++;
            }

            maxLen = max(maxLen, right - left + 1);
        }

        return maxLen;
    }
};