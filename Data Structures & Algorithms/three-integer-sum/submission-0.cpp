class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& a) {
        set<vector<int>> s;
        int n = a.size();

        sort(a.begin(), a.end());

        int i = 0, j, k;
        while(i < n){
            j = i + 1;
            k = n - 1;

            while(j < k){
                if(a[i] + a[j] + a[k] == 0){
                    vector<int> p = {a[i], a[j], a[k]};
                    sort(p.begin(), p.end());
                    s.insert(p);

                    while(j < k && a[j] == a[j + 1]){
                        j++;
                    }
                    j++;

                    while(k > j && a[k] == a[k - 1]){
                        k--;
                    }
                    k--;
                }
                else if(a[i] + a[j] + a[k] > 0){
                    while(k > j && a[k] == a[k - 1]){
                        k--;
                    }
                    k--;
                }
                else{
                    while(j < k && a[j] == a[j + 1]){
                        j++;
                    }
                    j++;
                }
            }

            while(i < n - 1 && a[i] == a[i + 1]){
                i++;
            }
            i++;
        }

        vector<vector<int>> sol(s.begin(), s.end());

        return sol; 
    }
};
