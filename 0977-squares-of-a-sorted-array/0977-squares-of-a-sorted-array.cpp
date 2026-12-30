class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n = nums.size();
        for(int i=0; i<n;i++) {
            nums[i]=nums[i]*nums[i];
            }
            for(int i=0; i<n; i++) {
                int minIndex = i;
                for(int j=i+1; j<n; j++) {
                    if(nums[minIndex]>nums[j]) {
                        minIndex = j;
                    }
                }
                swap(nums[i],nums[minIndex]);
            }
            return nums;
    }
};