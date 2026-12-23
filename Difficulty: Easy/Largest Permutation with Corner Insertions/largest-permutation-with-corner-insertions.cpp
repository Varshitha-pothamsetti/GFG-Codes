class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
        deque<int> dq;
        dq.push_back(arr[0]);

        for (int i = 1; i < arr.size(); i++) {
            if (arr[i] >= dq.front()) {
                dq.push_front(arr[i]);
            } else {
                dq.push_back(arr[i]);
            }
        }

        return vector<int>(dq.begin(), dq.end());
    }
};