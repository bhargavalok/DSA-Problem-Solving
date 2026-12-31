class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int cm = 1;
        int officer = 0;
        int res = 1;
        int n = nums.size();
        while(cm < n) {
            if(nums[cm-1]==nums[cm]) {
                cm++;
                continue;
            }
            nums[officer+1]=nums[cm];
            res++;
            cm++;
            officer++;
        }
        return res;
    }
};