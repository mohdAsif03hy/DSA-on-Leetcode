class Solution {
public:
    vector<vector<int>> minimumAbsDifference(vector<int>& arr) {

        sort(arr.begin(), arr.end());

        int mini = INT_MAX;

        // Step 1: Find minimum difference
        for (int i = 0; i < arr.size() - 1; i++) {
            int diff = arr[i + 1] - arr[i];
            mini = min(mini, diff);
        }

        // Step 2: Store all pairs having minimum difference
        vector<vector<int>> ans;

        for (int i = 0; i < arr.size() - 1; i++) {
            int diff = arr[i + 1] - arr[i];

            if (diff == mini) {
                ans.push_back({arr[i], arr[i + 1]});
            }
        }

        return ans;
    }
};