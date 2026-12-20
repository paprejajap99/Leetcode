class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int maxx = -1, maxx2 = -1;
        for(char i: s){
            int val = i - '0';
            if(val>9) continue;

            if(val > maxx){
                maxx2 = maxx;
                maxx = val;
            }
            else if(val > maxx2 && val != maxx){
                maxx2 = val;
            }
        
        }


        return maxx2;
    }
};