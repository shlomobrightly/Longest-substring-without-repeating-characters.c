/*
Given a string s, find the length of the longest substring without duplicate characters.
*/

int lengthOfLongestSubstring(char* s) {
    //implementing a sliding window

    int hashset[128] = { 0 };
    int r = 0, l = 0, maxl = 0;
    while (s[r] != '\0') {
        while (hashset[s[r]] == 1) {
            hashset[s[l]] = 0;
            l++;
        }

        hashset[s[r]] = 1;
        int cnt = r - l + 1;
        if (cnt > maxl) {
            maxl = cnt;
        }
        r++;
    }
    return maxl;
}
