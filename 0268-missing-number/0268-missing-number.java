class Solution {
    public int missingNumber(int[] nums) 
    {
        int n=nums.length;
        int total=0;
        int actualsum=0;

        for(int i=0; i < nums.length; i++)
        {
            total+=nums[i];
        }

        for(int i=0; i <= n; i++)
        {
            actualsum+=i;
        }

        return actualsum-total;
    }
}