//LC MEDIUM

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        long long product=1;
        vector<int>answer;
        int productLeft=1, productRight=1;
        answer.push_back(productLeft);
        for(int i=1; i<nums.size(); i++)
        {
            productLeft=productLeft* nums[i-1];
            answer.push_back(productLeft);
        } 
        for(int i=0; i<n-1; i++)
        {
            productRight=productRight*nums[n-i-1];
            answer[n-i-2]*=productRight;
        }
        

       return answer;
    }
};