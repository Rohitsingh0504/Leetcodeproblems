class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        // if(n==0)
        // return {};
        vector<int>ans(n);

        int start=0;
        int end=n-1;
        int pos=n-1;
        while(start<=end)
        {
            int left=nums[start]*nums[start];
            int right=nums[end]*nums[end];

            if(left>right)
            {
                ans[pos]=left;
                start++;
            }
            else
            {
                ans[pos]=right;
                end--;
            }
            pos--;
        }
        return ans;
    }

};