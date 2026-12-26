int removeElement(int* nums, int numsSize, int val) 
{
     int key=0;
		 
		 for(int i=0; i < numsSize; i++)
		 {
			 if(nums[i]!=val)
			 {
                nums[key]=nums[i];
				 key++;
				 
			 }
		 }
		 
		 return key;
    
}