class Solution {
public:
    string smallestPalindrome(string s) {
        int n = s.size();
        int half = n / 2;

        vector<int> count(26, 0);

        // Count characters in the left half
        for (int i = 0; i < half; i++) {
            count[s[i] - 'a']++;
        }

        // Rebuild the left half in sorted order
        int idx = 0;
        int i = 0;

        while (i < half) {
            if (count[idx] == 0) {
                idx++;
            } else {
                s[i] = char('a' + idx);
                count[idx]--;
                i++;
            }
        }

        // Mirror the left half to the right half
        int left = 0;
        int right = n - 1;

        while (left < right) {
            s[right] = s[left];
            left++;
            right--;
        }

        return s;
    }
};