class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        if (nums.size() == 1 && nums[0] == 0)
            return 0;

        vector<long long> prefix(nums.size());
        vector<long long> arr(nums.size(), 0);

        prefix[0] = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }

        int min_element = INT_MAX;
        int result = 0;

        for (int i = 0; i < nums.size(); i++) {
            int a = prefix[i] / (i + 1);
            int b = 0;
            if (i == nums.size() - 1) {
                b = 0;
            } else {
                b = (prefix[prefix.size() - 1] - prefix[i]) /
                    (nums.size() - i - 1);
            }

            arr[i] = abs(a - b);

            if (arr[i] < min_element) {
                min_element = arr[i];
                result = i;
            }
        }

        return result;
    }
};