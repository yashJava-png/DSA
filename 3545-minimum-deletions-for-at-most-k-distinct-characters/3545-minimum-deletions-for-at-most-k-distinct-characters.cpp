class Solution {
public:
    int minDeletion(string s, int k) {

        int freq[26] = {0};

        // Count frequency of each character
        for(char ch : s) {
            freq[ch - 'a']++;
        }

        int count = 0;

        // Count distinct characters
        for(int f : freq) {
            if(f > 0) {
                count++;
            }
        }

        // No deletion required
        if(count <= k) {
            return 0;
        }

        // Sort frequency array
        sort(freq, freq + 26);

        int del = 0;

        // Delete smallest frequencies first
        for(int f : freq) {
            if(f > 0 && count > k) {
                del += f;
                count--;
            }
        }

        return del;
    }
};