
class Solution {
public:
    vector<int> relativeSortArray(vector<int>& arr1, vector<int>& arr2) {

        vector<int> ans;
        vector<int> remaining;
        for(int i = 0; i < arr2.size(); i++) {

            for(int j = 0; j < arr1.size(); j++) {

                if(arr1[j] == arr2[i]) {
                    ans.push_back(arr1[j]);
                }
            }
        }

        for(int i = 0; i < arr1.size(); i++) {

            if(find(arr2.begin(), arr2.end(), arr1[i]) == arr2.end()) {
                remaining.push_back(arr1[i]);
            }
        }

        sort(remaining.begin(), remaining.end());

        for(int x : remaining) {
            ans.push_back(x);
        }

        return ans;
    }
};
