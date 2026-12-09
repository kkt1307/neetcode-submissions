class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> store;

        for (const auto& num: nums) {
            if (store.contains(num)) 
                return true;
            store.insert(num);
        }
        return false;
    }
};