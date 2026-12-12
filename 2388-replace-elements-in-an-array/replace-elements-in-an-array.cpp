class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int> pos(1000001, -1);

        for (int i = 0; i < (int)nums.size(); i++) {
            pos[nums[i]] = i;
        }

        for (const auto& pr : operations) {
            int a = pr[0];
            int b = pr[1];
            int idx = pos[a];

            nums[idx] = b;
            pos[b] = idx;
            pos[a] = -1;
        }

        return nums;
    }
};
