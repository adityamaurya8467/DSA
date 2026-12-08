class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long sum = 0;
        for(int i = 0; i < nums.size(); i++){
            sum += nums[i];
        }
        long long leftSum = 0;
        long long rightSum = 0;
        long long leftAvg = 0;
        long long rightAvg = 0;
        long long diff = 0;
        long long minDiff = LLONG_MAX;
        int ans = 0;
        for(int i = 0; i < nums.size(); i++){
            leftSum += nums[i];
            rightSum = sum - leftSum;
            leftAvg = leftSum / (i+1);
            rightAvg = (i == nums.size() - 1 ) ? 0 : rightSum / (nums.size() - i - 1);
            diff = abs(leftAvg - rightAvg);
            if(diff < minDiff){
                minDiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};