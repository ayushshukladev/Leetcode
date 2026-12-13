class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        int n = nums.size();
        int index = 0;
        vector<int>store(2,0);
        for(int i = 0; i<n ; i++){
            bool found  = false;
            for(int j = 0; j<n; j++){
                if(i!=j && nums[i]==nums[j]){
                    found = true;
                    break;
                }
            }
            if(!found){
                store[index++] =nums[i];
                if(index == 2){
                    break;
                }
            }
        }
        return store;
    }
};