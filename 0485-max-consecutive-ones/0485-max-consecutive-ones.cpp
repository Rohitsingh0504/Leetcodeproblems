class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int fast=0;
        int slow=0;
        int maxlen=0;

        while(fast<n)
        {
            if(nums[fast]==1)
            {
                fast++;
                maxlen=max(maxlen,fast-slow);
            }
            else
            {
                fast++;
                slow=fast;
            }
        }
        return maxlen;
    }
};