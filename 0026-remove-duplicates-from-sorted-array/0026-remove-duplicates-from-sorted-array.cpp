class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int read = 1;
        int write = 0;
        int n = nums.size();
        for(; read<n; read++) {
            if(nums[read-1]!=nums[read]) {
                nums[write+1] = nums[read];
                write++;
            } 
        }
        return write+1;
    }
};