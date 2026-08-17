class Solution {
public:
    vector<int> twoSum(vector<int>& a, int target) {
        vector<int> sol;
        int n = a.size();

        int i = 0, j = n - 1;

        while(i < j){
            if(a[i] + a[j] == target){
                sol = {i + 1, j + 1};
                return sol;
            }
            else if(a[i] + a[j] > target){
                while(j > i && a[j] == a[j - 1]){
                    j--;
                }
                j--;
            }
            else{
                while(i < j && a[i] == a[i + 1]){
                    i++;
                }
                i++;
            }
        }

        return sol;
    }
};
