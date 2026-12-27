

public class Solution {

    public static int[] plusOne(int[] digits) 
    {
    	int size=digits.length-1;
    	
        while(size >=0 && digits[size]==9)
        {
            digits[size]=0;
            size--;
        }

        if(size >=0 )
        {
            digits[size]=digits[size]+1;
            return digits;
        }

        int[] arr=new int[digits.length+1];
        arr[0]=1;
        return arr;
    }
}