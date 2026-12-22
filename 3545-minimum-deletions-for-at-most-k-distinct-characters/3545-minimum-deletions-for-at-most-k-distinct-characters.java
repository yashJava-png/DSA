import java.util.Arrays;

class Solution {
    public int minDeletion(String s, int k) {

        int[] freq = new int[26];


        for(char ch : s.toCharArray()) {
            freq[ch - 'a']++;
        }

        int count = 0;

        // Step 2: Count distinct characters
        for(int f : freq) {
            if(f > 0) {
                count++;
            }
        }

        // Step 3: No deletion required
        if(count <= k) {
            return 0;
        }

        // Step 4: Sort frequency array
        Arrays.sort(freq);

        int delete = 0;

        // Step 5: Delete smallest frequencies
        for(int f : freq) {
            if(f > 0 && count > k) {
                delete += f;
                count--;
            }
        }

        return delete;
    }
}