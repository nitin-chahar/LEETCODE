class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long ans = 0;

        for(int i = 0; i < nums.size(); i++){
            long long largest = nums[i], smallest = nums[i];

            for(int j = i; j < nums.size(); j++){
                largest = max((int)largest, nums[j]);
                smallest = min((int)smallest, nums[j]);

                ans += (largest - smallest);
            }
        }
        return ans;
    }
};