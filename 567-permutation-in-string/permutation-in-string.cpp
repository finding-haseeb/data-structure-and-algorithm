class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n1= s1.length();
        int n2 = s2.length();

        sort( s1.begin(), s1.end());

        for ( int i =0; i+n1 <= n2; i++) {
            string w = s2.substr(i , n1);
            sort( w.begin() , w.end());
            if( w == s1) {
                return true;
            }

        }
        return false;
    }
};