class Solution {
public:
    string resultingString(string s) {
        string ans = "";
        for(int i = 0; i < s.size(); i++){
            if(ans.empty()){
                ans.push_back(s[i]);
            }
            else{
                int diff = abs(ans.back() - s[i]);
                if(diff == 1 || diff == 25){
                    ans.pop_back();
                }
                else{
                    ans.push_back(s[i]);
                }
            }
        }
        return ans;
    }
};