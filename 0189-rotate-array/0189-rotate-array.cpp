class Solution {
public:
    void rotate(vector<int>& arr, int k) {
        
        int n=arr.size();
        if(k>n)
        {
            k=k%n;
        }
        reverse(arr.begin(), arr.end());

    // Step 2: Reverse the first k elements (0 to k - 1)
    reverse(arr.begin(), arr.begin() + k);

    // Step 3: Reverse the remaining elements (k to n - 1)
    reverse(arr.begin() + k, arr.end());

       
        
    }
};