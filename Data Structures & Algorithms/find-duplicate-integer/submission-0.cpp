class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        int d;
        map<int, int> hash;

        for(auto i: nums){
            hash[i]++;
        }

        for(auto i: hash){
            if(i.second > 1){
                d = i.first;
                return d;
            }
        }

        return d;
    }
};
