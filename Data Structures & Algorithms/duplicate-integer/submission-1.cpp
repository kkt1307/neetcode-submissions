class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        int count = 0;
        for(int i = 0;i< nums.size();i++){
            for(int j = 0;j<nums.size() - i ;j++){
                if(nums[i+j]==nums[i]){count++;}
                if(count > 1){
                    return true;
                }
            }
            if(count < 2){count = 0;}
        }
        if(count <=1){
            return false;
        }
        
    }
};
