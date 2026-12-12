class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int m = operations.size();
        map<int, int> mp;

        for(int i = 0; i<nums.size(); i++){
            mp[nums[i]] = i;
        }

        for(auto pr: operations){
            int a = pr[0];
            int b = pr[1];

            // replace(nums.begin(), nums.end(), a, b);
            nums[mp[a]] = b;
            mp[b] = mp[a];        
        }

        return nums;
    }
};