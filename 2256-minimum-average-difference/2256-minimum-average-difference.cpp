class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long totalSum = 0;
        for(int num : nums){
            totalSum += num;
        }

        int index = 0;
        long long leftSum = 0;
        long long minDiff = LLONG_MAX;
        for(int i=0; i<n; i++){
            leftSum += nums[i];
            long long rightSum = totalSum - leftSum;

            long long leftAvg = leftSum/(i+1);

            long long rightAvg = (i == n-1)? 0 : rightSum/(n-i-1);

            long long diff = abs(leftAvg - rightAvg);

            if(diff < minDiff){
                minDiff = diff;
                index = i;
            }
        }

        return index;
        
    }
};