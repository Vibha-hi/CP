class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int i=0, j=0;
        int count=0;
        int sum=0;
        // while(i<=j)
        // {
        //     if(j<n)
        //     {
        //     sum+=a[j]; j++;
        //     if(sum==k) count++;
        //     continue;
        //     }
        //     sum=sum-a[i];
            
        //     if(sum==k) count++;
        //     i++;
        //     i=j;
        // }
        // return count;
        map<int, int> mpp; int prefixSum=0;
        mpp[0]=1;
        for(int i=0; i<nums.size(); i++)
        {
            prefixSum+=nums[i];
            
            count+=mpp[prefixSum-k];
            mpp[prefixSum]++;
        }
        // for(auto it: mpp)
        // {
        //     count+=mpp[k-it->first];
        // }


return count;



    }
};

