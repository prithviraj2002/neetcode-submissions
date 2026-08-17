class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        bool result = false;
        map<int, int> hash;

        for(int i = 0; i < nums.size(); i++){
            hash[nums[i]]++;
        }

        for(auto i: hash){
            if(i.second > 1){
                result = true;
                return result;
            }
        }

        return result;
    }
};