class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int ans = INT_MIN;
        int count = 0;
        bool one = false;
        for(auto i: nums){
            if(i){
                count++;
                one = true;
            }
            else{
                if(one){
                    one = false;
                    ans = max(ans, count);
                    count=0;
                }
            }
        }
        ans = max(ans, count);

        return ans;
    }
};