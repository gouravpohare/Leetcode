class Solution {
public:
    int missingNumber(vector<int>& nums) {
        int j;
        vector<int> temp(nums.size() + 1,-1);
        for(int i=0; i<nums.size(); i++){
            temp[nums[i]] = nums[j];
        }
        for( j=0; j<temp.size(); j++){
            if(temp[j]== -1){
                return j;
            }
        }
        return 0;
    }
};