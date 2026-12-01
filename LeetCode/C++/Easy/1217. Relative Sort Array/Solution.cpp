class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {
        vector<int> freq(1001, 0);
        for (int num : arr1) {
            freq[num]++;
        }

        vector<int> ans;
        ans.reserve(arr1.size());

        // 1. Place elements according to arr2's order
        for (int target : arr2) {
            while (freq[target] > 0) {
                ans.push_back(target);
                freq[target]--;
            }
        }

        // 2. Place remaining elements (not in arr2) in ascending order
        for (int val = 0; val <= 1000; val++) {
            while (freq[val] > 0) {
                ans.push_back(val);
                freq[val]--;
            }
        }

        return ans;
    }
};