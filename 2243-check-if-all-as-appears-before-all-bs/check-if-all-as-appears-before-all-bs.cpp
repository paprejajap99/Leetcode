class Solution {
public:
    bool checkString(string s) {
        bool b = true;

        for(char c: s){
            if(c=='b') b = false;

            else{
                if(!b) return false;
            }

        }


        return true;
    }
};