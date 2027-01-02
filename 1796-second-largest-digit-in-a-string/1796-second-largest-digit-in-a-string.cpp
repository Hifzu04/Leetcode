class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int secLargest = -1;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                if (s[i] - '0' > largest) {
                    secLargest = largest;  
                    largest = s[i] - '0';
                } else if (s[i] - '0' < largest && s[i] - '0' > secLargest) {
                    secLargest = s[i] - '0';
                }
            }
        }

        return secLargest;
    }
};