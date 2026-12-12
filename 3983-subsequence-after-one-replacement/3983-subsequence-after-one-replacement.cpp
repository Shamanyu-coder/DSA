class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        
        // Agar s bada hai t se, toh kabhi subsequence nahi ban sakta
        if (n > m) return false;

        // 1. Pehle left se right check karte hain:
        // pref[i] batayega ki s[0..i] ko match karne ke liye t mein kahan tak jana pada
        vector<int> pref(n);
        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) {
                j++;
            }
            // Agar t khatam ho gaya toh -1 daal do (matlab match nahi hua)
            if (j < m) {
                pref[i] = j;
                j++;
            } else {
                pref[i] = -1;
            }
        }
        
        // Agar bina kisi change ke hi poora s match ho gaya, toh direct true!
        if (pref[n - 1] != -1) return true;

        // 2. Ab right se left (peeche se) check karte hain:
        // suff[i] batayega ki s[i..n-1] ko match karne ke liye t mein sabse peeche kahan ruk sakte hain
        vector<int> suff(n);
        j = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }
            if (j >= 0) {
                suff[i] = j;
                j--;
            } else {
                suff[i] = -1;
            }
        }

        // 3. Ab har index 'i' ko replace karke try karte hain
        for (int i = 0; i < n; i++) {
            // Left wala part t mein kahan khatam hua? (Agar i == 0 hai toh -1 se pehle kuch nahi)
            int left_end = (i == 0) ? -1 : pref[i - 1];
            
            // Right wala part t mein kahan se shuru hua? (Agar last index hai toh m ke baad kuch nahi)
            int right_start = (i == n - 1) ? m : suff[i + 1];
            
            // Agar left aur right dono parts valid hain (match ho gaye hain)
            if ((i == 0 || left_end != -1) && (i == n - 1 || right_start != -1)) {
                // Check karo ki beech mein kam se kam 1 character ki jagah bachi hai ya nahi
                if (left_end + 1 < right_start) {
                    return true; // Jagah mil gayi! Wahan koi bhi letter daal denge
                }
            }
        }

        // Kahin bhi setting nahi baithi toh false
        return false;
    }
};