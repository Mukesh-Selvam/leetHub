class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        
        // Store {value, original_index}
        vector<pair<int, int>> arr;
        arr.reserve(n);
        for (int i = 0; i < n; i++) {
            arr.push_back({nums[i], i});
        }
        
        // Sort based on values
        sort(arr.begin(), arr.end());
        
        // Two pointers
        int left = 0;
        int right = n - 1;
        
        while (left < right) {
            int sum = arr[left].first + arr[right].first;
            
            if (sum == target) {
                return {arr[left].second, arr[right].second};
            } else if (sum < target) {
                left++;  // Need a larger sum
            } else {
                right--; // Need a smaller sum
            }
        }
        
        return {};
    }
};