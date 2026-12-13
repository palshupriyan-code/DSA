class Solution {
public:
    void shift(string& s , char c , int num,int i ){
        char ch = c + num; 
        s[i] = ch ;
    }

    string replaceDigits(string s) {
        int n = s.size();
        for(int i = 1 ; i<n ; i+=2){
            int num = s[i] - '0';
            shift(s,s[i-1],num,i);
        }
        return s ; 
    }
};