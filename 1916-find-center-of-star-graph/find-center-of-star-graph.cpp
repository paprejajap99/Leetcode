class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int a = edges[0][0];
        int b = edges[0][1];

        for(int c: edges[1]){
            if(c == a) return a;
        }

        return b;
    }
};