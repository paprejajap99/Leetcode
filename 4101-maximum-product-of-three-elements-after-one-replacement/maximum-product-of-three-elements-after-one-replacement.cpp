class Solution {
public:
    static bool c(int a, int b){
        if(a<0) a*=-1;
        if(b<0) b*=-1;

        return a > b;
    }

    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end(), c);

        long long ans = 1LL * nums[0]*nums[1]*1e5;
        if(ans<0) ans *= -1;

        return ans;
    }
};