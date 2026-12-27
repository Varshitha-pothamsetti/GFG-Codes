class Solution {
  public:
    vector<int> bitonicArray(int n, int l, int r) {
        long long k = (long long)r - l + 1;
        if (n < 3 || n > 2 * k - 1) {
            return {-1};
        }

        vector<int> ans;
        ans.reserve(n);

        if (n <= k + 1) {
            ans.push_back(r - 1);
            for (int i = 0; i < n - 1; i++) {
                ans.push_back(r - i);
            }
        } else {
            int inc = n - (int)k + 1;
            int start = r - inc + 1;
            for (int x = start; x <= r; x++) {
                ans.push_back(x);
            }
            for (int x = r - 1; ans.size() < (size_t)n; x--) {
                ans.push_back(x);
            }
        }

        return ans;
    }
};