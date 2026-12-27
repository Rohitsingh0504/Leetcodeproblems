class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();

        unordered_map<int,int>ma_p;
        for(int i=0;i<n;i++)
        {
            int remaning=target-nums[i];

            if(ma_p.find(remaning)!=ma_p.end())
            {
                return {ma_p[remaning],i};
            }
            else
            {
                ma_p[nums[i]]=i;//hash_table me store kar denge
            }
        }
        return {};
    }
};