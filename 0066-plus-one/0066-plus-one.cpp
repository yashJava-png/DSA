class Solution {
public:
    vector<int> plusOne(vector<int>& digits)
    {
        int size=digits.size()-1;

        while(size >= 0 && digits[size]==9)
        {
            digits[size]=0;
            size--;
        }

        if(size >= 0)
        {
            digits[size]=digits[size]+1;
            return digits;
        }

        vector<int> arr(digits.size() + 1, 0);        
        arr[0]=1;
        return arr;
        
    }
};