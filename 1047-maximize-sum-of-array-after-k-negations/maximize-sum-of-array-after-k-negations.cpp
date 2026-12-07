class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        int sum = 0;
        priority_queue<int, vector<int>, greater<int> >pq(nums.begin(), nums.end());
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];
        }
        while(k--){
            int el = pq.top();
            if(el == 0){
                break;
            }
            pq.pop();
            sum -= el;
            pq.push(-1*el);
            sum += (-el);
        }
        return sum;
        
    }
};