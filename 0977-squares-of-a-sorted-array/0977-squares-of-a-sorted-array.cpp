class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int s = 0;
        int e = nums.size()-1;
        int pos = nums.size()-1;
        vector<int>ans(nums.size());
        while(s<=e) {
            int left=nums[s]*nums[s];
            int right=nums[e]*nums[e];
            
            // sorting part 
            if(left>right) {
                ans[pos]=left;
                s++;
            }
            else {
                ans[pos]=right;
                e--;
            }
            pos--;
        }
        return ans;
    }
};