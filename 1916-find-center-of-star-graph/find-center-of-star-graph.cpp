class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size() + 1;
        vector<int> freq(n + 1, 0);
        for(int i = 0; i < edges.size(); i++){
            freq[edges[i][0]]++;
            freq[edges[i][1]]++;
        }
        for(int i = 1; i <= n; i++){
            if(freq[i] == n - 1){
                return i;
            }
        }
        return -1;
    }
};