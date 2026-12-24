class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {

        vector<pair<int, int>> arr;

        // Store number and its original index
        for(int i = 0; i < nums.size(); i++) {
            arr.push_back({nums[i], i});
        }

        // Sort based on numbers
        sort(arr.begin(), arr.end());

        int left = 0;
        int right = arr.size() - 1;

        while(left < right) {

            int sum = arr[left].first + arr[right].first;

            if(sum == target) {

                int a = arr[left].second;
                int b = arr[right].second;

                return {min(a, b), max(a, b)};
            }

            else if(sum < target) {
                left++;
            }

            else {
                right--;
            }
        }

        return {};
    }
};