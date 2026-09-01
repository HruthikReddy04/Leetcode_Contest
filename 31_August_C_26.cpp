class Solution {
    int minCount(vector<int>& nums,int idx,int sum,vector<vector<int>>& min_ops){
        if(sum==0)
            return 0;
        if(idx>=nums.size() or sum<0)
            return INT_MAX;
        if(min_ops[idx][sum]!=-1)
            return min_ops[idx][sum];
        
        // Don't Include curr element
        int ops = minCount(nums,idx+1,sum,min_ops);

        // Include cases
        int curr = nums[idx];
        int op_count = 0;
        int result;

        // Multiplication
        while(curr<=sum){
            result = minCount(nums,idx+1,sum-curr,min_ops);
            if(result!=INT_MAX)
                ops = min(ops,result + op_count);
            curr *= 2;
            op_count++;
        }
        // Division
        op_count = 0;
        curr = nums[idx];
        while(curr>=1){
            result = minCount(nums,idx+1,sum-curr,min_ops);
            if(result!=INT_MAX)
                ops = min(ops,result + op_count);
            curr /= 2;
            op_count++;
        }
        return min_ops[idx][sum] = ops;
    }
public:
    int minOperations(vector<int>& nums, int sum) {
        int n=nums.size();
        vector<vector<int>> min_ops(n,vector<int>(sum+1,-1));

        int result = minCount(nums,0,sum,min_ops);
        return result==INT_MAX? -1 : result;
    }
};
