class Solution {
public:
    int secondHighest(string s) {
        int firLar = -1;
        int secLar = -1;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                int convert = s[i] - '0';
                if (convert > firLar) {
                    secLar = firLar;
                    firLar = convert;
                } else if (convert < firLar && convert > secLar) {
                    secLar = convert;
                }
            }
        }
        return secLar;
    }
};