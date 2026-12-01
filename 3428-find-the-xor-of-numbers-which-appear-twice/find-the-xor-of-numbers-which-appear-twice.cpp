class Solution {
public:
    int duplicateNumbersXOR(vector<int>& nums) {
    int n = nums.size();
    int ans = 0;
    for(int i = 0;i<n; i++){
        bool found = false;
        for(int j = i+1; j<n; j++){
            if(nums[i]==nums[j]){
                found = true;
                break;
            }
        }
        if(found){
            ans = ans^nums[i];
        }
    }
    return ans;
    }
};