class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        int count=0;
        int n=nums.size();
        for(int i=0;i<n;i++)
        {
            int pro=1;
            for(int j=i;j<n;j++)
            {
                pro=pro*nums[j];
            
                if(pro<k)
                {
                    count++;
                }
                else
                {
                    //we should stop here there is chance of increasing prouct if we increase the element:
                    break;
                }
            }
        }
        return count;
    }
};