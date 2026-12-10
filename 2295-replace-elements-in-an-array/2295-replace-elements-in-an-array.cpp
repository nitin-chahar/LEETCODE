class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> mp;
        for(int i=0; i<nums.size(); i++){
            mp[nums[i]] = i;
        }

        for(auto& p : operations){
            int index = mp[p[0]];
            mp.erase(nums[index]);
            mp[p[1]] = index;
            nums[index] = p[1];
        }

        return nums;
    }
};