class Solution {
public:
vector<int> out;
    vector<int> twoSum(vector<int>& nums, int target) {
        for(int i = 0; i< nums.size(); i++){
            for(int j = 1; j< nums.size() - i; j++){
                if(target == nums[i]+nums[j+i]){
                    out.push_back(i);
                    out.push_back(j+i);
                    return out;
                }
            }
        }        
    }
};
