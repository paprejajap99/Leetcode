class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int, int> mp;

        for(auto i:nums){
            if(mp.contains(i)) mp[i]++;
            else mp[i] = 1;
        }
        int ans = INT_MIN;
        int c;
        for(auto [i, j]: mp){
            if(j > ans) {
                c = i;
                ans = j;
            }
        }


        return c;
    }
};