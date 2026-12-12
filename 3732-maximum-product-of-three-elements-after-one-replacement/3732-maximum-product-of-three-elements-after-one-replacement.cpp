class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int start = 0, end = nums.size()-1;
        long long product = 1;
        for(int i=0; i<2; i++){
            if(abs(nums[start]) > abs(nums[end])){
                product *= abs(nums[start++]);
            }
            else{
                product *= abs(nums[end--]);
            }
        }
        product *= 1e5;
        return product;
    }
};