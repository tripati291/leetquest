class Solution {
public:
    string removeStars(string s) {
        string st;
        for(int i=0; i<s.size(); i++) {
            if( isalpha(s[i])) {
                st.push_back(s[i]);
            }
            else if(s[i]=='*' ) {
                if(!st.empty()) {
                    st.pop_back();
                }
            }
        }
        return st;
    }
};